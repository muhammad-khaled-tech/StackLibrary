#include <iostream>
#pragma once
#ifndef STACK_HPP
#define STACK_HPP


class stack
{
    int size;
    int top;
    int *arr;

public:
    stack();
    stack(int s);
    stack(const stack &s);
    void push(int x);
    void pop();
    bool getTop(int &result);
    bool isEmpty();
    int getSize();
    bool isFull();
    stack& operator=(const stack &s);
    void printStack();
    ~stack();
};
#endif