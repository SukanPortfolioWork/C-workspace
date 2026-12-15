/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdio.h>
#include <stdlib.h>

 int* twoSum(int* nums, int numsSize, int target, int* returnSize);
    

int main (void){
    
    int *nums; 
    int numsSize = 6;
    int target = 7;
    int returnSize = 2;

    nums = malloc(  sizeof(int) * numsSize);

    printf("nums = [");
    for (int i =0; i < numsSize; i++){
    
        nums[i] = i + 1;
        
        printf("%d", nums[i]);

        if (nums[i]!= numsSize){
            printf(" , ");
        }
        
    }
    printf("]\n \n\n");

    printf("This is the array: %d \n ", nums );
    twoSum(nums, numsSize, target, returnSize);
    
    free(nums);
   
    return 0;

}

 int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    int *numsTest;
    numsTest = malloc(  sizeof(int) * *returnSize);

    for(int i = 0; i < numsSize; i++){//loop 1 
    


        for(int j =0; j < numsSize ; j++ ){



            if(nums[i] = nums[j+1] = target){
                


            }


            
        }
        

        printf("[%d ,%d ]", i , i+1);
        
    }
  
}