#include "Buffer.h"
#include <chrono>
#include <functional>
#include <iostream>
#include <utility>

int main(){
    
    using Clock = std::chrono::steady_clock;
    using Duration = Clock::duration;

    const std::function<void(const char*,Duration)> report = [](const char* label,Duration elapsed){
        const auto ns = std::chrono::duration_cast<std::chrono::nanoseconds>(elapsed).count();
        std::cout<<label<<": "<<ns<<"ns\n";
    };

    Buffer source(16*1024*1024);

    const auto original = source.Data();

    const auto t0 = Clock::now();
    Buffer copied(source);
    const auto t1 = Clock::now();

    Buffer moved(std::move(source));
    const auto t2=Clock::now();

    report("copy",t1-t0);
    report("move",t2-t1);

    const bool independent = copied.Data() != original;
    const bool transferred = moved.Data() == original;

    std::cout<<std::boolalpha<<"copy independent: "<<independent<<'\n'<<"move reused: "<<transferred<<'\n';

    return (independent && transferred) ? 0 : 1;
}