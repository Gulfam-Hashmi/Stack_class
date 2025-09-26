#ifndef Stack_class_cpp
#define Stack_class_cpp
template <class T>
class Stack
{
    private:
    T *data;
    int capacity;
    int top;
    public:
    Stack(int c); //constructor
    void push(T a); //to input data
    T pop();        //to output data
    Stack (const Stack &ref); //copy constructor
    Stack& operator=(const Stack &ref); //copy assignment operator
    ~Stack(); //destructor
    bool isEmpty();
    bool isFull();
    int getSize(); //to get the top index
    T peek(); //to get the top most element
};
#include "stack.cpp"
#endif