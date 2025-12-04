#pragma once
#ifndef STACK_HPP
#define STACK_HPP

#include <iostream>
using namespace std; 

template <typename T> 
class stack
{
    int size;   
    int top;    
    T *arr;     

public:
    stack(int s = 10);      
    stack(const stack<T> &s); 
    
    void push(T x);         
    void pop();
    bool getTop(T &result); 
    
    bool isEmpty();
    int getSize();
    bool isFull();
    
    stack<T>& operator=(const stack<T> &s);
    
    void printStack();
    ~stack();
};


template <typename T>
stack<T>::stack(int s)
{
    this->size = s;
    this->top = -1;
    this->arr = new T[this->size]; 
}

template <typename T>
stack<T>::stack(const stack<T> &s)
{
    this->size = s.size;
    this->top = s.top;
    this->arr = new T[s.size];
    for (int i = 0; i <= top; i++)
    {
        this->arr[i] = s.arr[i];
    }
}

template <typename T>
void stack<T>::push(T x)
{
    if (isFull())
    {
        cout << "Stack overflow" << endl;
        return;
    }
    top++;
    arr[top] = x;
}

template <typename T>
void stack<T>::pop()
{
    if (isEmpty())
    {
        cout << "The stack is empty" << endl;
        return;
    }
    top--;
}

template <typename T>
bool stack<T>::getTop(T &result) 
{
    if (isEmpty())
        return false;
    result = arr[top];
    return true;
}

template <typename T>
bool stack<T>::isEmpty() { return top == -1; }

template <typename T>
bool stack<T>::isFull() { return top == size - 1; }

template <typename T>
int stack<T>::getSize() { return size; }

template <typename T>
stack<T>& stack<T>::operator=(const stack<T> &s)
{
    if (this != &s)
    {
        delete[] this->arr;
        this->size = s.size;
        this->top = s.top;
        this->arr = new T[s.size];
        for (int i = 0; i <= top; i++)
        {
            this->arr[i] = s.arr[i];
        }
    }
    return *this;
}

template <typename T>
void stack<T>::printStack()
{
    if (isEmpty())
    {
        cout << "Empty" << endl;
        return;
    }
    for (int i = top; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

template <typename T>
stack<T>::~stack()
{
    delete[] arr;
}

#endif
