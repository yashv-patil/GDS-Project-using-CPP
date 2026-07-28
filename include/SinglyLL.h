#ifndef SINGLYLL_H
#define SINGLYLL_H

#include<iostream>
using namespace std;

// Structure
#pragma pack(1)

template <class T>
struct SLLnode
{
    T data;
    SLLnode<T> *next;
};


// Declaration
template <class T>
class SinglyLL
{
private:
    SLLnode<T> *first;
    int Cnt;

public:

    SinglyLL();
    ~SinglyLL();

    void Display();

    int Count();

    void InsertFirst(T iNo);

    void InsertLast(T iNo);

    void InsertAtPos(int iPos, T iNo);

    void DeleteFirst();

    void DeleteLast();

    void DeleteAtPos(int iPos);

};


// Constructor
template <class T>
SinglyLL<T>::SinglyLL()
{
    first = NULL;
    Cnt = 0;
}


// Destructor
template <class T>
SinglyLL<T>::~SinglyLL()
{
    SLLnode<T> *temp = NULL;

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
void SinglyLL<T>::Display()
{
    SLLnode<T> *temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }

    cout<<"NULL"<<endl;
}


// Count
template <class T>
int SinglyLL<T>::Count()
{
    return Cnt;
}


// InsertFirst
template <class T>
void SinglyLL<T>::InsertFirst(T iNo)
{
    SLLnode<T> *newn = new SLLnode<T>;

    newn->data = iNo;
    newn->next = NULL;


    newn->next = first;
    first = newn;

    Cnt++;
}


// InsertLast
template <class T>
void SinglyLL<T>::InsertLast(T iNo)
{
    SLLnode<T> *newn = new SLLnode<T>;

    newn->data = iNo;
    newn->next = NULL;


    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        SLLnode<T> *temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    Cnt++;
}


// InsertAtPos
template <class T>
void SinglyLL<T>::InsertAtPos(int iPos, T iNo)
{
    if(iPos < 1 || iPos > Cnt + 1)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }


    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == Cnt + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        SLLnode<T> *newn = new SLLnode<T>;
        SLLnode<T> *temp = first;

        newn->data = iNo;
        newn->next = NULL;


        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }


        newn->next = temp->next;
        temp->next = newn;

        Cnt++;
    }
}


// DeleteFirst
template <class T>
void SinglyLL<T>::DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }


    SLLnode<T> *temp = first;

    first = first->next;

    delete temp;

    Cnt--;
}


// DeleteLast
template <class T>
void SinglyLL<T>::DeleteLast()
{
    if(first == NULL)
    {
        return;
    }


    if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        SLLnode<T> *temp = first;


        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }


        delete temp->next;
        temp->next = NULL;
    }

    Cnt--;
}


// DeleteAtPos
template <class T>
void SinglyLL<T>::DeleteAtPos(int iPos)
{
    if(iPos < 1 || iPos > Cnt)
    {
        cout<<"Invalid Position"<<endl;
        return;
    }


    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == Cnt)
    {
        DeleteLast();
    }
    else
    {
        SLLnode<T> *temp = first;


        for(int i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }


        SLLnode<T> *target = temp->next;

        temp->next = target->next;

        delete target;

        Cnt--;
    }
}


#endif