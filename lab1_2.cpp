#include <iostream>

int i, number;
int arr[3] = {};
int* iPointer = &i;

void init() 
{
    i = 69;
    number = 72;
}

void summ()
{
    i += number;
}

void  pointer()
{
    number = *iPointer;
    *iPointer = 15;
    iPointer = &arr[0];
    iPointer += 2;
}
void Cpls()
{
    arr[0] = 5;
    *iPointer = 6;
}

