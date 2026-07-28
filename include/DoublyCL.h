#ifndef DOUBLYCL_H
#define DOUBLYCL_H

#include <iostream>
using namespace std;

#pragma pack(1)

template <class T>
struct DCLnode
{
    T data;
    DCLnode<T> *next;
    DCLnode<T> *prev;
};

template <class T>
class DoublyCL
{
private:
    DCLnode<T> *first;
    DCLnode<T> *last;
    int iCount;

public:
    DoublyCL();

    void Display();
    int Count();

    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPose(int iPose, T iNo);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPose(int iPose);
};

// Constructor 
template <class T>
DoublyCL<T>::DoublyCL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

// Display
template <class T>
void DoublyCL<T>::Display()
{
    if(first == NULL)
    {
        return;
    }

    DCLnode<T> *temp = first;

    cout<<"<=> ";

    do
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    } while(temp != last->next);

    cout<< endl;
}

// Count
template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

// InsertFirst
template <class T>
void DoublyCL<T>::InsertFirst(T iNo)
{
    DCLnode<T> *newn = NULL;
    newn = new DCLnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        newn->prev = last;

        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

// InsertLast
template <class T>
void DoublyCL<T>::InsertLast(T iNo)
{
    DCLnode<T> *newn = new DCLnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = last = newn;
    }
    else
    {
        newn->prev = last;
        newn->next = first;

        last->next = newn;
        last = newn;
    }

    first->prev = last;
    last->next = first;

    iCount++;
}

// InsertAtPose
template <class T>
void DoublyCL<T>::InsertAtPose(int iPose, T iNo)
{
    DCLnode<T> *temp = NULL;
    DCLnode<T> *newn = NULL;
    int i = 0;

    if(iPose < 1 || iPose > iCount + 1)
    {
        return;
    }

    if(iPose == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPose == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new DCLnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPose - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;

        iCount++;
    }
}

// DeleteFirst
template <class T>
void DoublyCL<T>::DeleteFirst()
{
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
        DCLnode<T> *temp = first;

        first = first->next;

        delete temp;

        first->prev = last;
        last->next = first;
    }

    iCount--;
}

// DeleteLast
template <class T>
void DoublyCL<T>::DeleteLast()
{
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
        last = last->prev;

        delete last->next;

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

// DeleteAtPose
template <class T>
void DoublyCL<T>::DeleteAtPose(int iPose)
{
    DCLnode<T> *temp = NULL;
    DCLnode<T> *target = NULL;
    int i = 0;

    if(iPose < 1 || iPose > iCount)
    {
        return;
    }

    if(iPose == 1)
    {
        DeleteFirst();
    }
    else if(iPose == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPose - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        delete target;

        iCount--;
    }
}

#endif
