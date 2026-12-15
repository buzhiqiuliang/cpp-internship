#include "Tickets.h"
#include <array>
#include <chrono>
#include <mutex>
#include <numeric>
#include <thread>

namespace{
    struct Windows{
        std::array<std::thread,5> workers;
        ~Windows(){
            for(auto &t:workers){
                if(t.joinable()) t.join();
            }
        }
    };
}

int SellTickets(int left){
    std::mutex gate;
    std::array<int,5> sold{};

    {
        Windows group;

        for(std::size_t i=0;i<sold.size();++i){
             group.workers[i]=std::thread([&left,&gate,&sold,i]{
                while(true){
                std::lock_guard<std::mutex> guard(gate);
                if(left<=0) return;
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
                --left;
                ++sold[i];
                }
             });
        }
    }

    return std::accumulate(sold.begin(),sold.end(),0);
}