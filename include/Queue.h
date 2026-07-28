#ifndef QUEUE_H
#define QUEUE_H

#include<iostream>
using namespace std;

// Structure
#pragma pack(1)
template <class T>
struct Qnode
{
    T data;
    struct Qnode <T> *next;
};

// Declaration
template <class T>
class Queue
{
    private :
        struct Qnode <T> *first;
        int Cnt;

    public:
        Queue();
        void Enqueue(T iNo);      // InsertLast
        T Dequeue();              // DeleteFirst
        void Display();
        int Count();
        
};

// Constructor
template <class T>
Queue <T>:: Queue()
{
    this -> first = NULL;
    this -> Cnt = 0;
}

// Enqueue
template <class T>
void Queue <T> :: Enqueue(T iNo)
{
    Qnode <T> *newn = NULL;
    Qnode <T> *temp = NULL;

    newn = new struct Qnode <T> ();

    newn -> data = iNo;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while (temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        
    }

    Cnt++;
}

// Dequeue
template <class T>
T Queue<T>::Dequeue()
{
    T iValue;
    struct Qnode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is Empty\n";
        return T();
    }

    iValue = first->data;

    temp = first;
    first = first->next;

    delete temp;

    Cnt--;

    return iValue;
}

// Display
template <class T>
void Queue <T> :: Display()
{
    struct Qnode <T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout<<"| "<< temp -> data<<" |\n";
        temp = temp -> next;
    }
    
}

// Count
template <class T>
int Queue <T> :: Count()
{
    return Cnt;
}

#endif 