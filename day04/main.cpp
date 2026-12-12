#include "MyVector.h"
#include <iostream>

int main(){
    MyVector nums;

    for(int value = 10; value<=50;value+=10){
        nums.push_back(value);
        std::cout<<nums.size()<<'/'<<nums.capacity()<<'\n';
    }

    for(std::size_t i=0;i<nums.size();++i) std::cout<<nums.at(i)<<" ";
    std::cout<<'\n';
}