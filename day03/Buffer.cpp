#include "Buffer.h"
#include<utility>

Buffer::Buffer(std::size_t bytes) : data_(bytes,42){} 

Buffer::Buffer(Buffer&& other) noexcept :data_(std::move(other.data_)) {}

const unsigned char* Buffer::Data() const noexcept{
    return data_.data();
}