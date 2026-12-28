#ifndef DAY11_THREAD_POOL_H
#define DAY11_THREAD_POOL_H
#include "BlockingQueue.h"
#include <array>
#include <thread>

class ThreadPool {
    public:
        ThreadPool();
        ~ThreadPool();
        bool Submit(Task task);
    private:
        void Run();
        void Stop();
        BlockingQueue queue_;
        std::array<std::thread,3> workers_;
};

#endif