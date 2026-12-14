#include <stdio.h>
void add_one(int *array, int length);

int main(void)
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    add_one(a+5 ,5);

    for(int i = 0; i < 10; i++){   
        printf("a[%d] = %d\n", i, a[i]); 
        
    }

    int *p;
    p = a;

    printf("p: %p\n", p);
    printf("a: %p\n\n",a);

    printf("%d\n\n",p[2]);

    printf("p[2]: %d\n",p[2]); 
    printf("a[2]: %d\n\n",a[2]); //Array Notation


    printf("*(p+1) = %d\n\n", *(p+1)); //Pointer Notation 
    //and Array Arthimetic 
    


    return 0;
}

void add_one(int *array, int length)
{
    for(int i = 0; i< length; i++){
        array[i] +=1;  
        
    }
}
//            Variables  type            Address     Value
//Index    0                               55          1        
//         1    a          (int)           56          2
//         2    b          (int)           57          3
//
//              p          (pointer)       58          55

