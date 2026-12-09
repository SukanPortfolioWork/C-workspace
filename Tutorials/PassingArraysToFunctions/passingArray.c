#include <stdio.h>

void add_one(int array[], int length);

int main (void)
{
    float x = 2.5 , y =4.2;

    print_two(x,y);

    return 0; 

}

void add_one(int array[], int length)
{
    for(int i =0; i< length; i++)
    {
        array[i] += 1;
    }
