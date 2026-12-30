#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class DoublyCLL
{
    private :
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

    public:
        DoublyCLL();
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
DoublyCLL<T>::DoublyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCLL<T>::InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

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
        (first) ->prev =newn;
        first = newn;
    }

    iCount++;
    (last)->next = first;
    (first)->prev = last;
}

template <class T>
void DoublyCLL<T>::InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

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
        last -> next = newn;
        newn -> prev = last;
        last = newn;
    }

    iCount++;
    (last)->next = first;
    (first)->prev = last;
}

template <class T>
void DoublyCLL<T>::DeleteFirst()
{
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
        first = first -> next;
        
        delete first -> prev;

        (last)-> next = first;
        (first)->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCLL<T>::DeleteLast()
{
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
        last = (last) -> prev;

        delete (last) -> next;

        (last)-> next = first;
        (first)->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCLL<T>::Display()
{
    struct Dnode<T> * temp = first;

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    do
    {
        std::cout<<" | "<<temp->data<<" | <=>";
        temp = temp -> next;

    }while(temp != last ->next);

    std::cout<<"\n";
}

template <class T>
int DoublyCLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCLL<T>::InsertAtPos(T no, int pos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if((pos < 1) || (pos > iCount + 1))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp ->next;
        temp -> next -> prev = newn;
        temp -> next = newn;
        newn -> prev = temp;

        iCount++;
        (last)-> next = first;
        (first)->prev = last;

    }
}

template <class T>
void DoublyCLL<T>::DeleteAtPos(int pos)
{
    struct Dnode<T> *target = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0;

    if((pos < 1) || (pos > iCount ))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount )
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp -> next;
        }

       target  = temp -> next;
       temp -> next = target -> next;
       target -> next ->prev = temp;
       delete target;

        iCount--;
        (last)-> next = first;
        (first)->prev = last;

    }
}

