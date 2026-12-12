#ifndef DAY04_MY_VECTOR_H
#define DAY04_MY_VECTOR_H

#include<cstddef>
#include<memory>

class MyVector{
    public:
      MyVector() = default;

      MyVector(const MyVector&) = delete;

      MyVector& operator=(const MyVector&) = delete;

      void push_back(int value);

      int at(std::size_t index) const;

      std::size_t size() const noexcept{return size_;}

      std::size_t capacity() const noexcept{ return capacity_;}

    private:
      void Grow();

      std::unique_ptr<int[]> data_;

      std::size_t size_=0;
      std::size_t capacity_=0;
};

#endif
