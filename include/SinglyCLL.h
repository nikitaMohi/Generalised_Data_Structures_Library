#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class SinglyCLL 
{
    private :
       struct Snode<T> *first;
       struct Snode<T> *last;
       int iCount;
       
    public :
        SinglyCLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count(); 
        void InsertAtPos(T no,int pos);
        void DeleteAtPos(int pos);  
};

template <class T>
SinglyCLL<T>::SinglyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
    (last)->next = first;

}

template <class T>
void SinglyCLL<T>::InsertLast(T no)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        (last)->next = newn;
        last = newn;
    }

    iCount++;
    (last)->next = first;

}

template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;
        first = (first) -> next;
        (last) -> next = first;
        delete temp;
    }

    iCount--;
    
}

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while(temp->next != last)
        {
            temp =temp->next;
        }

        delete last;

        last = temp;

        last->next = first;   
    }

    iCount--;
}

template <class T>
void SinglyCLL<T>::Display()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    do
    {
        std::cout<<" | "<<first->data<<" | ->";
        first = first->next;

    }while(first != last->next);

    std::cout<<"\n";
}

template <class T>
int SinglyCLL<T>::Count()
{
    return iCount;
}

template <class T>
void SinglyCLL<T>::InsertAtPos(T no,int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;

    if((pos < 1) || (pos > iCount+1))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;

        (last)->next = first;
    }
    
}

template <class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    struct Snode<T> * target = NULL;
    struct Snode<T> * temp = NULL;
    int i = 0;

    if((pos < 1) || (pos > iCount))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
       DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        iCount--;

        (last)->next = first;
    }

}

