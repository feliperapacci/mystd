namespace mystd {

  using size_t = unsigned long;

  template <typename T>
  class Vector {
  private:
    size_t m_capacity {};
    size_t m_length {};
    T* m_data {};
  public:

    Vector(){ };
    explicit Vector(size_t capacity);
    // list initializer
    ~Vector();
    
  };

  template <typename T>
  Vector<T>::Vector(size_t capacity) 
         :  m_capacity{capacity},
            m_length{capacity} 
  {
    m_data = new T[capacity]{};
  }
}

