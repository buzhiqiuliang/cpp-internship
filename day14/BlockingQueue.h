#ifndef DAY_11_BLOCKING_QUEUE_H
#define DAY_11_BLOCKING_QUEUE_H

#include <condition_variable>
#include <mutex>
#include <queue>
#include <functional>

using Task = std::function<void()>;

class BlockingQueue {
    public:
        bool Push(Task task);
        bool Pop(Task &task);
        void Close();
    
    private:
        std::mutex mu_;
        std::condition_variable cv_;
        std::queue<Task> jobs_;
        bool closed_ = false;
};

#endif