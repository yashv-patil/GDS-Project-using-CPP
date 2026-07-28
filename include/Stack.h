#ifndef STACK_H
#define STACK_H

#include<iostream>
using namespace std;


// Structure

#pragma pack(1)

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};


// Declaration

template <class T>
class Stack
{
private:

    Snode<T> *first;
    int Cnt;


public:

    Stack();
    ~Stack();


    void Display();

    int Count();


    void Push(T iNo);

    void Pop();

    T Peep();

};



// Constructor

template <class T>
Stack<T>::Stack()
{
    first = NULL;
    Cnt = 0;
}



// Destructor

template <class T>
Stack<T>::~Stack()
{
    Snode<T> *temp = NULL;


    while(first != NULL)
    {
        temp = first;

        first = first->next;

        delete temp;
    }


    Cnt = 0;
}



// Display

template <class T>
void Stack<T>::Display()
{
    Snode<T> *temp = first;


    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |"<<endl;

        temp = temp->next;
    }


    cout<<endl;
}



// Count

template <class T>
int Stack<T>::Count()
{
    return Cnt;
}



// Push

template <class T>
void Stack<T>::Push(T iNo)
{
    Snode<T> *newn = new Snode<T>;


    newn->data = iNo;
    newn->next = NULL;


    newn->next = first;

    first = newn;


    Cnt++;
}



// Pop

template <class T>
void Stack<T>::Pop()
{
    if(first == NULL)
    {
        cout<<"Stack is Empty"<<endl;
        return;
    }


    Snode<T> *temp = first;


    first = first->next;


    delete temp;


    Cnt--;
}



// Peep

template <class T>
T Stack<T>::Peep()
{
    if(first == NULL)
    {
        cout<<"Stack is Empty"<<endl;

        return T();
    }


    return first->data;
}



#endif