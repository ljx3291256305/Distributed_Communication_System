#pragma once
#include "Global.h"
template <typename T>
class Singleton {
protected:
    Singleton() = default;
    Singleton(const Singleton<T>&) = delete;
    Singleton& operator = (const Singleton<T>& st) = delete;
    static std::shared_ptr<T> _instance; 
public:
    static std::shared_ptr<T>getInstance() {
        static std::once_flag ofg;
        std::call_once(ofg, [&]() {
            _instance = std::shared_ptr<T>(new T());
           });
        return  _instance;
    }
    ~Singleton() {
        std::cout << "this is Singleton destruct" << std::endl;
    }
    void printAddress() {
        std::cout << _instance.get() << std::endl;
    }
};
template <typename T>
std::shared_ptr<T> Singleton<T>::_instance = nullptr;
