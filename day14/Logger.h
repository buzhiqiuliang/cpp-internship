#ifndef DAY13_LOGGER_H
#define DAY13_LOGGER_H

#include<fstream>
#include<mutex>
#include<string>

class Logger{
    public:
      static Logger& Instance();
      bool Write(const std::string &line);

      Logger(const Logger&) = delete;
      Logger& operator=(const Logger&) = delete;
    
    private:
      Logger();
      std::mutex mu_;
      std::ofstream out_;
};
#endif