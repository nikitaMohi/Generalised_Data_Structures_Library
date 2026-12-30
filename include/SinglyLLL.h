#pragma once

#include <iostream>
#include "Node.h"

template <class T>
class SinglyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;

    public:
       SinglyLLL();
       void InsertFirst(T no);
       void InsertLast(T no);
       void DeleteFirst();
       void DeleteLast();
       void Display();
       int Count();
       void InsertAtPos(T no ,int pos);
       void DeleteAtPos(int pos);    
};

template <class T>
SinglyLLL<T>::SinglyLLL()
{
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
void SinglyLLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;
    
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
    
        }
        
        temp->next = newn;
    }

    iCount++;
}

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }
    else
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount--;
}

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;

        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    iCount--;
}

template <class T>
void SinglyLLL<T>::Display()
{
    if(first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = first;

    while(temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" | ->";
        temp = temp->next;
    }

    std::cout<<"NULL\n";
}

template <class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}

template <class T>
void SinglyLLL<T>::InsertAtPos(T no,int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;
    
    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        std::cout<<"Invalid Position.\n";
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
        newn ->next= NULL;

        temp = first;

        for(i = 1; i < pos -1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyLLL<T>::DeleteAtPos(int pos)
{
    int i = 0;

    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    if(first == NULL)
    {
        return;
    }

    if(pos < 1 || pos > iCount)
    {
        std::cout<<"Invalid Position.\n";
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
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

