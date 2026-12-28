#include "BlockingQueue.h"
#include <utility>

bool BlockingQueue::Push(Task task){
    {
        std::lock_guard<std::mutex> lock(mu_);
        if(closed_) return false;
        jobs_.push(std::move(task));
    }
    cv_.notify_one();
    return true;
}

bool BlockingQueue::Pop(Task &task){
    std::unique_lock<std::mutex> lock(mu_);
    while(jobs_.empty() && !closed_){
        cv_.wait(lock);
    }
    if(jobs_.empty()) return false;
    task=std::move(jobs_.front());
    jobs_.pop();
    return true;
}

void BlockingQueue::Close(){
    {
        std::lock_guard<std::mutex> lock(mu_);
        closed_ = true;
    }
    cv_.notify_all();
}