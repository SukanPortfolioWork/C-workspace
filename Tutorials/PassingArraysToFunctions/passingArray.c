#include <stdio.h>

void add_one(int array[], int length);

int main (void)
{
   // float x = 2.5 , y = 4.2;
   //print_two(x,y);

    int a[] = {2, 4, 9, 1, 3 ,5};

    printf("a: %p\n",a);

    add_one(a,6);
    for(int i = 0; i< 6; i++)
    {
        printf("a[%d]=%d\n", i, a[i]);
    }

    return 0; 

}

void add_one(int array[], int length)
{


    printf("a: %p\n", array);
    for(int i =0; i<length; i++)
    {
        array[i] += 1;
    }
}