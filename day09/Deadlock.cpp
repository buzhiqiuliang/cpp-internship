#include <chrono>
#include <iostream>
#include <mutex>
#include <thread>

int main() {
    std::mutex m1,m2;
    auto take = [](std::mutex &first,std::mutex &second){
         std::unique_lock<std::mutex> one(first);
         std::this_thread::sleep_for(std::chrono::milliseconds(100));
         std::lock_guard<std::mutex> two(second);
    };
     std::thread worker([&]{take(m2,m1);});
     take(m2,m1);
     worker.join();
     std::cout<<"done\n";
}