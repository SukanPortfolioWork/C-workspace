#include <stdio.h>
#include </workspaces/C-workspace/Library/Powers.h>

int main(void){

    double a = 9;
    double b = 0.5;
    
    double result = (power(a,b));
    
    printf("int a : %.2f \n", a );

    printf("to the power of : %.2f \n", b );

    printf("result : %.2f \n", result );

    return 0;
}