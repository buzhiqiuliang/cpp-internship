#include "ShotDemo.h"
#include "Logger.h"
#include "ThreadPool.h"
#include <atomic>
#include <string>

int RunShots(int n){
    auto &log = Logger::Instance();
    std::atomic<bool> ok{true};

    {
        ThreadPool pool;

        for(int id=0;id<n;++id){
            const bool accepted = pool.Submit([id,&log,&ok]{
                  if(!log.Write("shot=" + std::to_string(id))){
                      ok=false;
                  }
            });
            
            if(!accepted) return 2;
        }
    }
    
    return ok.load() ? 0:1;
}