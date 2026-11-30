#include <string.h>
#include <stdio.h>
#include </workspaces/C-workspace/Library/arthimetics.h>

int main(void){

    int a,b = 0;
   
    printf("Enter first number:");
    scanf("%d", &a);
    
    printf("Enter second number:");
    scanf("%d", &b);

    char select []= " MULT, ADD, DIV, SUB ";
    char choice[] ="";
    printf("Choose from the following: \n MULT, ADD, DIV, SUB \n");
    

    scanf("%s", &choice);
    printf("choice %s:44\n", choice);


    for (int i = 0; i < 4; i++){
        
        if ( choice == select[i] ){
            printf("choice :\n", choice);
        }
        else {
            i = 3;
            printf("invalid choice please check entry again \n");

    }



    printf("a: %d \n",a);
    printf("b: %d \n:",b);

    return 0;
}
