#include "MyVector.h"
#include <limits>
#include <stdexcept>
#include <utility>


void MyVector::Grow(){
    const auto max_count = std::numeric_limits<std::size_t>::max()/sizeof(int);

    if(capacity_ > max_count/2) throw std::length_error("capacity too large");

    const auto next_capacity = capacity_ ? capacity_*2:1;

    auto fresh = std::make_unique<int[]>(next_capacity);

    for(std::size_t i = 0; i < size_ ; ++i) fresh[i]=data_[i];

    data_ = std::move(fresh);

    capacity_ = next_capacity;
}

void  MyVector::push_back(int value){
    if(size_==capacity_) Grow();

    data_[size_++] = value;
}

int MyVector::at(std::size_t index) const{
    if(index >= size_) throw std::out_of_range("MyVector::at");

    return data_[index];
}