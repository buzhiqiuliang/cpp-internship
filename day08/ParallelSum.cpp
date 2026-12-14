#include "ParallelSum.h"
#include <algorithm>
#include <array>
#include <numeric>
#include <thread>

namespace{
    struct FourThreads{
        std::array<std::thread,4> workers;

        ~FourThreads(){
            for(auto &worker : workers){
                if(worker.joinable()) worker.join();
            }
        }
    };
}

long long ParallelSum(const std::vector<int> &values){
    std::array<long long,4> sums{};
    const auto base = values.size()/sums.size();
    const auto extra = values.size()%sums.size();

    {
        FourThreads group;

        for(std::size_t i = 0;i<sums.size();++i){
            const auto first = i*base + std::min(i,extra);
            const auto last = first + base + (i<extra);

            group.workers[i] = std::thread([&values,&sums,i,first,last]{
                sums[i]= std::accumulate(values.begin()+first,values.begin()+last,0LL);
            });
        }
    }

    return std::accumulate(sums.begin(),sums.end(),0LL);
}