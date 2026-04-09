namespace mystd {

template <typename T>
class unique_ptr {
public:
    // Default constructor
    explicit unique_ptr(T *ptr = nullptr)
        : ptr_(ptr)
    { }

    // Destructor
    ~unique_ptr()
    {
        delete ptr_;
    }

    // Move constructor
    unique_ptr(unique_ptr &&a) noexcept
        : ptr_(a.ptr_)
    {
        a.ptr_ = nullptr;
    }

    // Move assignment
    unique_ptr& operator=(unique_ptr &&a) noexcept
    {
        if (this == &a) 
            return *this;
        
        delete ptr_;
        ptr_ = a.ptr_;
        a.ptr_ = nullptr;

        return *this;
    }

    // Copy constructor and assignment
    unique_ptr(const unique_ptr &a) = delete;
    unique_ptr& operator=(const unique_ptr &a) = delete;

    // Implementing normal pointer behavior
    T& operator*() const
    {
        return *ptr_;
    }

    T* operator->() const
    {
        return ptr_;
    }

    // bool conversion operator (to check if nullptr)
    explicit operator bool() const noexcept 
    {
        return (ptr_ != nullptr);
    }


private:
    T *ptr_;
};

template <typename T>
class unique_ptr<T[]> {
public:
    // Default constructor
    explicit unique_ptr(T* ptr = nullptr)
        : ptr_(ptr)
    { }

    // Destructor
    ~unique_ptr() 
    {
        delete[] ptr_;
    }

    // Move constructor
    unique_ptr(unique_ptr &&a) noexcept
        : ptr_(a.ptr_)
    {
        a.ptr_ = nullptr;
    }

    // Move assignment
    unique_ptr& operator=(unique_ptr &&a) noexcept
    {
        if (this == &a)
            return *this;

        delete[] ptr_;
        ptr_ = a.ptr_;
        a.ptr_ = nullptr;
        
        return *this;
    }

    // Copy constructor & assignment
    unique_ptr(const unique_ptr &a) = delete;
    unique_ptr& operator=(const unique_ptr &a) = delete;

    // implementing array behavior
    T& operator[](std::size_t index) const 
    {
        return *(ptr_ + index);
    }

    // bool conversion operator (to check if nullptr) 
    explicit operator bool() const noexcept
    {
        return (ptr_ != nullptr);
    }
    
private:
    T* ptr_;

};

}
