#ifndef DAY03_BUFFER_H
#define DAY03_BUFFER_H

#include<cstddef>
#include<vector>

class Buffer{
    public:
      explicit Buffer(std::size_t bytes);

      Buffer(const Buffer&other) = default;

      Buffer(Buffer&& other) noexcept;

      Buffer& operator=(const Buffer&) = default;
      Buffer& operator=(Buffer&&) noexcept = default;

      const unsigned char* Data() const noexcept;
    
      private:
        std::vector<unsigned char> data_;
};
#endif