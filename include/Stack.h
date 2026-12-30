#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class Stack
{
    private :
       struct Snode<T> *first;
       int iCount;

    public :
       Stack();
       void Push(T no);
       T Pop();
       void Display();
       int Count();   
};

template <class T>
Stack<T> :: Stack()
{
    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: Push(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;

}

template <class T>
T Stack<T> :: Pop()
{
    struct Snode<T> *temp = NULL;
    T iRet = T();

    if(first == NULL)
    {
        std::cout<<"Stack is empty\n";
        return T();
    }
    else
    {
    
        temp = first;

        iRet = temp -> data;
        first = first -> next;
        delete temp;

        iCount--;

    }
    return iRet;
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        std::cout<<temp -> data <<"\n";
        temp = temp -> next;
    }

    std::cout<<"\n";
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

