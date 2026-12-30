#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class DoublyLLL
{
    private :
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public :
        DoublyLLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};

template <class T>
DoublyLLL<T>::DoublyLLL()
{
   first = NULL;
   last = NULL;
   iCount = 0;
}

template <class T>
void DoublyLLL<T>::InsertFirst(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else 
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }

   iCount++;

}

template <class T>
void DoublyLLL<T>::InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else 
    {
        last->next =newn;
        newn->prev = last;

        last = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(first == NULL)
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
        first = first->next;
        delete first->prev;
        first->prev = NULL;
    }

    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
     struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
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

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T>::Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = first;

    std::cout<<"NULL <=> ";

    while (temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" | <=> ";
        temp = temp -> next;
    }
    
    std::cout<<"NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * target = NULL;
    
    int i = 0;
    
    if(pos < 1 || pos > iCount)
    {
        std::cout<<"Invalid position\n";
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

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp->next = target->next;
        temp->next->prev = temp;

        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        std::cout<<"Invalid position\n";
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
        newn = new struct Dnode<T>;

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn->next = temp -> next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

       iCount++;
    }
}

