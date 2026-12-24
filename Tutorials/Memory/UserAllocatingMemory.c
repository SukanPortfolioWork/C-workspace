#include <stdio.h>
#include <stdlib.h>


int main(void){
    int *numbers;
    int size = 2;
    numbers = malloc(sizeof(int) * size);
    int input = 0, i=0;
    do
    { 
        if(i == size)
        printf("Enter (-1 to q): ");
        scanf("%d, &input");
        if (input != -1){
            numbers[i] = input;
            i++;
        }
    } while (input != -1 );
    
    free(numbers);

    return 0;
}
