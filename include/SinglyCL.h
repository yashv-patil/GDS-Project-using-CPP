#ifndef SINGLYCL_H
#define SINGLYCL_H

#include<iostream>
using namespace std;


// Structure

#pragma pack(1)

template <class T>
struct SCLnode
{
    T data;
    SCLnode<T> *next;
};

// Declaration

template <class T>
class SinglyCL
{
private:

    SCLnode<T> *first;
    SCLnode<T> *last;
    int Cnt;


public:

    SinglyCL();
    ~SinglyCL();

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
SinglyCL<T>::SinglyCL()
{
    first = NULL;
    last = NULL;
    Cnt = 0;
}

// Destructor

template <class T>
SinglyCL<T>::~SinglyCL()
{
    if(first == NULL)
    {
        return;
    }


    SCLnode<T> *temp = NULL;


    while(first != last)
    {
        temp = first;

        first = first->next;

        delete temp;
    }


    delete first;

    first = NULL;
    last = NULL;
    Cnt = 0;
}
// Display

template <class T>
void SinglyCL<T>::Display()
{
    if(first == NULL)
    {
        return;
    }


    SCLnode<T> *temp = first;


    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;

    }while(temp != first);


    cout<<"HEAD"<<endl;
}

// Count

template <class T>
int SinglyCL<T>::Count()
{
    return Cnt;
}

// InsertFirst

template <class T>
void SinglyCL<T>::InsertFirst(T iNo)
{
    SCLnode<T> *newn = new SCLnode<T>;


    newn->data = iNo;
    newn->next = NULL;


    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }


    last->next = first;

    Cnt++;
}

// InsertLast

template <class T>
void SinglyCL<T>::InsertLast(T iNo)
{
    SCLnode<T> *newn = new SCLnode<T>;


    newn->data = iNo;
    newn->next = NULL;


    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }


    last->next = first;

    Cnt++;
}

// InsertAtPos

template <class T>
void SinglyCL<T>::InsertAtPos(int iPos, T iNo)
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
        SCLnode<T> *newn = new SCLnode<T>;
        SCLnode<T> *temp = first;


        newn->data = iNo;
        newn->next = NULL;


        for(int i = 1; i < iPos - 1; i++)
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
void SinglyCL<T>::DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }


    if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        SCLnode<T> *temp = first;


        first = first->next;

        last->next = first;


        delete temp;
    }


    Cnt--;
}

// DeleteLast

template <class T>
void SinglyCL<T>::DeleteLast()
{
    if(first == NULL)
    {
        return;
    }


    if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    else
    {
        SCLnode<T> *temp = first;


        while(temp->next != last)
        {
            temp = temp->next;
        }


        delete last;


        last = temp;

        last->next = first;
    }


    Cnt--;
}

// DeleteAtPos

template <class T>
void SinglyCL<T>::DeleteAtPos(int iPos)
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
        SCLnode<T> *temp = first;
        SCLnode<T> *target = NULL;


        for(int i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }


        target = temp->next;


        temp->next = target->next;


        delete target;


        Cnt--;
    }
}

#endif
