#include<iostream>
#include "../include/GDS.h"
using namespace std;

int main()
{
    Stack <int> sobj;

    sobj.Push(51);
    sobj.Push(21);
    sobj.Push(11);



    cout<<sobj.Count();

    sobj.Pop();
    
    cout<<sobj.Peep();
    sobj.Display();
}
