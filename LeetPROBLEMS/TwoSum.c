/**
 * 
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize);
    

int main (void){
    
    int *nums; 
    int numsSize = 4;
    int target = 18;
    int returnSize = 0;

    nums = malloc(  sizeof(int) * numsSize);
    nums[0] = 2;
    nums[1] = 7;
    nums[2] = 11;
    nums[3] = 15;   

    int *result = twoSum(nums, numsSize, target, &returnSize);
    
    free(nums);
   
    return 0;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    int *result;
    result = malloc(  sizeof(int) * *returnSize);
    int count = 0;


    for(int i = 0; i < numsSize; i++) {
        
        if (count != 1){

            for(int j = numsSize; j > 0 ; j-- ){

                if( target == nums[i] + nums[j]){
                
                result[i]=i;
                result[j]=j;
                printf("[%d ,%d]", i , j);
                printf("\nresult = [%d ,%d] \n", result[i] , result[j]);
                count++;
                }
//                printf("  Target = %d\n", target);
            }

        
        
        }

    }
    return result;
  
}


/**
 * You are given an array of integers nums and an integer target, 
 * return indices of the two numbers such that they add up to target.
    You may assume that each input would have exactly one solution, 
    and you may not use the same element twice.You can return the answer in any order.


Example 1:

Input: int nums[] = {2, 7, 11, 15};
int numsSize = 4;int target = 9;

Output: [0,1]

Explanation:

The sum of nums[0] and nums[1] is 2 + 7 = 9, which equals the target. Therefore, the indices [0, 1] are returned.

Example 2:

Input: int nums[] = {3, 2, 4};
int numsSize = 3;int target = 6;

Output: [1,2]

Explanation:

The sum of nums[1] and nums[2] is 2 + 4 = 6, which equals the target. Therefore, the indices [1, 2] are returned.

Example 3:

Input: int nums[] = {3, 3};
int numsSize = 2;int target = 6;

Output: [0,1]

Explanation:

The sum of nums[0] and nums[1] is 3 + 3 = 6, which equals the target. Therefore, the indices [0, 1] are returned.
*/


/*
printf("nums = [");
    for (int i =0; i < numsSize; i++){
    
        nums[i] = i + 1;
        printf("%d", nums[i]);
        if (nums[i]!= numsSize){
            printf(" , ");
        }
    }
    printf("]\n \n\n");


    printf("index = [");
    for (int i =0; i < numsSize; i++){
        nums[i] = i ;
        printf("%d", nums[i]);

        if (nums[i]!= numsSize - 1){
            printf(" , ");
        }
    }
    printf("]\n \n\n");

*/
    
    //printf("This is the array: %d \n ", nums );