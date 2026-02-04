#include <cstddef>  // size_t /// bytes /// uint
#include <utility>  // std::move

template<typename T>
class SimpleVector {
private: 
    T* data_;           // Pointer to heap array
    size_t size_;       // Number of elements in use
    size_t capacity_;   // Allocated slots

    // growing the array
    void reserve (size_t new_capacity) { 
        if (new_capacity <= capacity_) return;

        T* new_data = new T[new_capacity];

        for (size_t i = 0; i < size_; ++i) {
            new_data[i] = std::move(data_[i]);
        }

        delete[] data_;
        data_ = new_data;
        capacity_ = new_capacity;
    }

public:
    SimpleVector() : data_(nullptr), size_(0), capacity_(0) {}
    
    ~SimpleVector(){
        delete[] data_;
    }    

    size_t size() const { return size_; }
    size_t capacity() const { return capacity_; }

    // indexing
    T& operator[](size_t index) {
        return data_[index];    // No bounds check (like std::vector)
    }

    // immutable 
    const T& operator[](size_t index) const {
        return data_[index];
    }

    void push_back(const T& value) {
        if (size_ == capacity_) {
            size_t new_capacity = capacity_ == 0 ? 1 : capacity_ * 2; // doubling O(1)
            reserve(new_capacity);
        }

        data_[size_] = value;
        ++size_;
    }

    void pop_back() {
        // skipping destructor for simplicity
        if (size_ > 0){
            --size_;
        }
    }

    // replace default copy / shallow copy / double free /// compiler defaults two pointers on one ///
    SimpleVector(const SimpleVector& other)
        : data_(new T[other.capacity_]),
          size_(other.size_),
          capacity_(other.capacity_) {
        
        for (size_t i = 0; i < size_; ++i) {
            data_[i] = other.data_[i];
        }
    } 

    // Copy assingment operator
    SimpleVector& operator=(const SimpleVector& other) {
        if (this == &other) return *this;

        T* new_data = new T[other.capacity_];

        for (size_t i = 0; i < other.size_; ++i) {
            new_data[i] = other.data_[i];
        }

        delete[] data_;

        data_ = new_data;
        size_ = other.size_;
        capacity_ = other.capacity_;

        return *this;
    }


    // Move assignment operator
    SimpleVector& operator=(SimpleVector&& other) noexcept {
        if (this == &other) return *this;

        // Free current data
        delete[] data_;

        data_ = other.data_;
        size_ = other.size_;
        capacity_ = other.capacity_;

        other.data_ = nullptr;
        other.size_ = 0;
        other.capacity_ = 0;

        return *this;
    }

    
    // move and prevented dest. of transfered data
    SimpleVector(SimpleVector&& other) noexcept
        : data_(other.data_), size_(other.size_), capacity_(other.capacity_) {
        other.data_ = nullptr;
        other.size_ = 0;
        other.capacity_ = 0;
    }
};