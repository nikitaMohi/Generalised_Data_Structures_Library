#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class Queue
{
    private:
       struct Snode<T> *first;
       int iCount;

    public:
       Queue();
       void Enqueue(T no);
       T Dequeue(); 
       void Display();
       int Count();  
};

template <class T>
Queue<T>::Queue()
{
    first = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: Enqueue(T no)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp-> next = newn;
    }

    iCount++;
}

template <class T>
T Queue<T> :: Dequeue()
{
    struct Snode<T> *temp = NULL;
    T iRet = T();

    if(first == NULL)
    {
        std::cout<<"Queue is empty"<<'\n';
        return T();
    }
    else
    {
        iRet = first -> data;
        temp = first;

        first = first -> next;

        delete temp;

        iCount--;

        return iRet;

    }   
}

template <class T>
void Queue<T> :: Display()
{ 
    struct Snode<T> *temp = first;

    std::cout<<"Elements of Queue are :\n";

    while(temp != NULL)
    {
        std::cout<<temp -> data<<"\n";
        temp = temp -> next;
    }

    std::cout<<"\n";
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

