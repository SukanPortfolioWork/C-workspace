#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char strng1 []= "This IS tHe WaY." ;

    int length = strlen(strng1);

    for (int i = 0; i< length; i++)
        {
            printf("%c  ", strng1[i]);

            if (isupper(strng1[i]))
            {
                printf("upper \n");
            }
            else if(islower(strng1[i]))
            {
                printf("lower \n");
            }
            else 
            {
                printf("... \n");
            }
        }

    return 0;
}