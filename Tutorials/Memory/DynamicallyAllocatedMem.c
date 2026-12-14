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


int main(void){
    int *a;

    a = malloc( sizeof(int) *5 );

}