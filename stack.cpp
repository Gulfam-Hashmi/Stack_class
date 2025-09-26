#include "stack.h"
#include <iostream>
using namespace std;
template class Stack<int>;
template class Stack<char>;
template <class T>
//constructor
Stack<T>::Stack(int c)
{
	capacity = c;
	top = -1;
	data = new T[c];
}
//to check if stack is empty
template <class T>
bool Stack<T>::isEmpty()
{
    if(top == -1)
    {
        return true;
    }
    return false;
}
//to check if stack is Full
template <class T>
bool Stack<T>::isFull()
{
    if(top == capacity-1)
    {
        return true;
    }
    return false;
}
//to push
template <class T>
void Stack<T>::push(T a)
{
	if(!isFull())
	{
		top++;
		data[top] = a;
	}
}
//to pop
template <class T>
T Stack<T>::pop()
{
	if(!isEmpty())
	{
	T x = data[top];
	top--;
	return x;
	}
	return T();
}
//to get the top index
template <class T>
int Stack<T>::getSize()
{
	return top+1;
}
//to get the top most element
template <class T>
T Stack<T>::peek()
{
	if(!isEmpty())
	{
		return data[top];
	}return T();
}
//Destructor
template <class T>
Stack<T>::~Stack()
{
	delete []data;
}
//copy constructor
template <class T>
Stack<T>::Stack(const Stack<T> &ref)
{
		top = ref.top;
		capacity = ref.capacity;
		data = new T[capacity];
		for(int i =0; i < top; i++)
		{
			data[i] = ref.data[i];
		}
}
//copy assignment operator	
template <class T>
Stack<T>& Stack<T>::operator=(const Stack<T> &ref)
{
	if(this != &ref)
	{
		delete[] data;
		top = ref.top;
		capacity = ref.capacity;
		data = new T[capacity];
		for(int i =0; i < top; i++)
		{
			data[i] = ref.data[i];
		}
	}
	return *this;
}



