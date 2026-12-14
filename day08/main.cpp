#include "ParallelSum.h"
#include <chrono>
#include <iostream>
#include <numeric>

int main(){
    using Clock = std::chrono::steady_clock;
    using Micros = std::chrono::microseconds;

    const int n = 10000003;
    std::vector<int> values(n);
    std::iota(values.begin(),values.end(),1);

    const auto t0 = Clock::now();
    const auto one = std::accumulate(values.begin(),values.end(),0LL);
    const auto t1 = Clock::now();
    const auto four = ParallelSum(values);
    const auto t2 = Clock::now();

    const auto expected = 1LL*n*(n+1)/2;
    const auto us1 = std::chrono::duration_cast<Micros>(t1-t0).count();
    const auto us4 = std::chrono::duration_cast<Micros>(t2-t1).count();

    std::cout<<"one "<<one<<" "<<us1<<" us\n"<<"four "<<four<<" "<<us4<<" us\n";

    return (one == expected && four ==expected)?0:1;
}