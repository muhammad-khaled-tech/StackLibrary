#include <iostream>
#include "stack.hpp"    
using namespace std;
    stack::stack()
    {
        this->size = 10; // Default size
        this->top = -1;
        this->arr = new int[size];
    }
    stack::stack(int s)
    {
        this->size = s;
        this->top = -1;
        this->arr = new int[s];
    }
    stack::stack(const stack &s)
    {
        this->size = s.size;
        this->top = s.top;
        this->arr = new int[s.size];
        for (int i = 0; i <= top; i++)
        {
            this->arr[i] = s.arr[i];
        }
    }
    void stack::push(int x)
    {
        if (top == size - 1)
        {
            cout << "Stack overflow" << endl;
            return;
        }
        top++;
        arr[top] = x;
    }
    void stack::pop()
    {
        if (top == -1)
        {
            cout << "The stack is empty" << endl;
            return;
        }
        top--;
    }
    bool stack::getTop(int &result)
    {
        if (isEmpty())
            return false;
        result = arr[top];
        return true;
    }
    bool stack::isEmpty()
    {
        return top == -1;
    }
    int stack::getSize()
    {
        return this->size;
    }
    bool stack::isFull()
    {
        return top == size - 1;
    }
    void stack::printStack()
    {
        if (top == -1)
        {
            cout << "The stack is empty" << endl;
            return;
        }
        for (int i = top; i >= 0; i--)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    stack& stack::operator=(const stack &s)
    {
        if (this != &s)
        {
            delete[] this->arr;
            this->size = s.size;
            this->top = s.top;
            this->arr = new int[s.size];
            for (int i = 0; i <= top; i++)
            {
                this->arr[i] = s.arr[i];
            }
        }
        return *this;
    }

    stack::~stack()
    {
        delete[] arr;
    }