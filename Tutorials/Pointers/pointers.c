// Variables  type            Address     Value
// a          (int)           55          5
// b          (int)           56          10
// p          (pointer)       57          56


int main(void){

// Declaration and initating the Variables
    int a = 5, b = 10;
    int *p;

//Assignment of Operations
    p = &b;

//Output to console
    printf("%d\n\n",*p);


    printf("| ____________________________________________________________ |\n");
    
    printf("| Variables   Type          Address                Value       |\n");
    printf("| ____________________________________________________________ |\n");
    printf("| a           (int)          %p          %d         |\n",  &a, a);
    printf("| b           (int)          %p          %d        |\n",  &b, b);
    printf("| p           (pointer)      %p          %d        |\n",  &p, *p);
    printf("| ____________________________________________________________ |\n");
    

    return 0;
}