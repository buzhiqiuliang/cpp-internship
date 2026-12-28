#include "ThreadPool.h"
#include <utility>

ThreadPool::ThreadPool(){
    try{
        for(auto &t:workers_) t=std::thread([this]{Run();});
    }catch(...){
        Stop();
        throw;
    }
}
bool ThreadPool::Submit(Task task){
    if(!task) return false;
    return queue_.Push(std::move(task));
}
void ThreadPool::Run(){
    Task task;
    while(queue_.Pop(task)) task();
}
void ThreadPool::Stop(){
      queue_.Close();
      for(auto &t:workers_) if(t.joinable()) t.join();
}

ThreadPool::~ThreadPool(){Stop();}
