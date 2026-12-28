#include "Logger.h"

Logger::Logger():out_{"shots.log",std::ios::trunc}{}

Logger& Logger::Instance(){
    static Logger logger;
    return logger;
}

bool Logger::Write(const std::string& line){
    std::lock_guard<std::mutex> lock(mu_);
    out_<<line<<std::endl;
    return out_.good();
}