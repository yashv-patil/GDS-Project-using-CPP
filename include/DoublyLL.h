#ifndef DOUBLYLL_H
#define DOUBLYLL_H

#include<iostream>
using namespace std;

// Structure
#pragma pack(1)

template <class T>
struct DLLnode
{
    T data;
    struct DLLnode<T> *next;
    struct DLLnode<T> *prev;
};

// Declaration
template <class T>
class DoublyLL
{
private:
    DLLnode<T> *first;
    int iCount;

public:
    DoublyLL();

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
DoublyLL<T>::DoublyLL()
{
    first = NULL;
    iCount = 0;
}

// Display
template <class T>
void DoublyLL<T>::Display()
{
    DLLnode<T> *temp = first;

    cout << "NULL <=> ";

    while(temp != NULL)
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Count
template <class T>
int DoublyLL<T>::Count()
{
    return iCount;
}

// InsertFirst
template <class T>
void DoublyLL<T>::InsertFirst(T iNo)
{
    DLLnode<T> *newn = NULL;

    newn = new DLLnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    iCount++;
}

// InsertLast
template <class T>
void DoublyLL<T>::InsertLast(T iNo)
{
    DLLnode<T> *newn = NULL;
    DLLnode<T> *temp = NULL;

    newn = new DLLnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }

    iCount++;
}

// InsertAtPose
template <class T>
void DoublyLL<T>::InsertAtPose(int iPose, T iNo)
{
    int i = 0;
    DLLnode<T> *temp = NULL;
    DLLnode<T> *newn = NULL;

    if(iPose < 1 || iPose > iCount + 1)
    {
        cout << "Invalid Position" << endl;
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
        newn = new DLLnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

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
void DoublyLL<T>::DeleteFirst()
{
    DLLnode<T> *temp = NULL;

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
        first->prev = NULL;

        delete temp;
    }

    iCount--;
}

/// DeleteLast
template <class T>
void DoublyLL<T>::DeleteLast()
{
    DLLnode<T> *temp = NULL;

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

// DeleteAtPose
template <class T>
void DoublyLL<T>::DeleteAtPose(int iPose)
{
    int i = 0;
    DLLnode<T> *temp = NULL;
    DLLnode<T> *target = NULL;

    if(iPose < 1 || iPose > iCount)
    {
        cout << "Invalid Position" << endl;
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
