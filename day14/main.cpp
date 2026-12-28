#include "ShotDemo.h"
#include <iostream>

int main(){
    constexpr int n = 20;
   
    const int rc = RunShots(n);

    if(!rc) std::cout<<"OK n="<<n<<'\n';

    return rc;
}