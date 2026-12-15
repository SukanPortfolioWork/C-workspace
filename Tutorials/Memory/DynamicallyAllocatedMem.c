#include <stdio.h>
#include <stdlib.h>

//Dynamically Allocated Memory

//              STACK
//
// Variable     Address     Value
// a            12          5
// b            13          6
// c            14          8
// d            15          10
// e[0]         16          0
// e[1]         17          1
//              18
//              19
//
//              HEAP
//malloc
//calloc
//realloc
//free


int main(void){
    int *a;// a is going contain a memory..
     //address for the data on the heap

    a = malloc(  sizeof(int) * 5);//sizeof(int) times five.

    a[0] = 1;
    a[1] = 5;
    a[2] = 7;
    a[3] = 9;
    a[4] = 11;

    for (int i =0; i < 5; i++){
        printf("a[%d] = %d\n", i, a[i]);
    }
    free(a);
    return 0;
}