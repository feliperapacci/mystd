#include "unique_pointer.hpp"
#include <iostream>
#include <string>
#include <utility>

class Resource {
public:
    Resource(std::string name) 
        : name_(name)
    { 
        std::cout << name_ << " Allocated\n"; 
    }

    ~Resource() 
    { 
        std::cout << name_ << " Deallocated\n"; 
    }

    void yell()
    {
        std::cout << name_ << " just shouted\n";
    }
    
private:
    std::string name_;
};

template <typename T>
void foo(mystd::unique_ptr<T> res) {
    res->yell();
}

void bar(Resource *res) {
    res->yell();
}

void baz(Resource &res) {
    res.yell();
}

int main() {
    mystd::unique_ptr res1{ new Resource("res1") };
    res1->yell();

    mystd::unique_ptr res2{ new Resource("res2") };
    foo(std::move(res2));
    
    Resource *rawRes = new Resource("res3");
    // foo(rawRes);    // Should not compile!
    bar(rawRes);

    mystd::unique_ptr res3{ rawRes };
    bar(&(*res3));
    baz(*res3);
}
