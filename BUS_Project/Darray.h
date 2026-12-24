#ifndef template1_h
#define template1_h
#include<iostream>
using namespace std;

template<typename T>
class Darray 
{
    private:
    T *arr{};
    int size{};
    int capacity{};
    public:
    Darray();
    void push_back(T);
    Darray(const Darray&);
    Darray& operator=(const Darray &);
    int getsize()const;
    int getcapacity()const;
    T& operator[](int);
    const T& operator[](int) const;
 ~Darray();
};
template<typename T>
ostream& operator<<(ostream& out, const Darray<T>& array);

template <typename T>
Darray<T>::Darray()
{
    arr = nullptr;
    size = 0;
    capacity = 0;
}
template<typename T>
Darray<T>::Darray(const Darray&obj){
size=obj.size;
capacity=obj.capacity;
arr=new T[capacity];
for(int i{}; i<size; i++){
    arr[i]=obj.arr[i];
}
}
template<typename T>
Darray<T>& Darray<T>::operator=(const Darray& obj)
{
    if (this != &obj){
        delete[] arr;
        size = obj.size;
        capacity = obj.capacity;
        arr = (capacity > 0) ? new T[capacity] : nullptr;
        for (int i = 0; i < size; i++){
            arr[i] = obj.arr[i];
        }
    }
    return *this;
}
template<typename T>
void Darray<T>::push_back(T value)
{
    if (size == capacity){
        int newCapacity;
        if (capacity == 0){
            newCapacity = 1;
        }
        else{
            newCapacity = capacity * 2;
        }
        T* newArr = new T[newCapacity];
        for (int i = 0; i < size; i++){
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }
    arr[size] = value;
    size++;
}
template<typename T>
int Darray<T>::getsize() const
{
    return size;
}
template<typename T>
int Darray<T>::getcapacity() const
{
    return capacity;
}
template<typename T>
T& Darray<T>::operator[](int index)
{
    return arr[index];
}
template<typename T>
const T& Darray<T>::operator[](int index) const
{
    return arr[index];
}
template<typename T>
ostream& operator<<(std::ostream& out, const Darray<T>& array)
{
    for (int i{}; i <array.getsize(); i++){
        out<< array[i]<<' ';
    }
    return out;
}
template<typename T>
Darray<T>::~Darray()
{
    delete[] arr;
}
#endif