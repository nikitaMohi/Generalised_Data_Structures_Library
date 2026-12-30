#pragma once

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};


template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

