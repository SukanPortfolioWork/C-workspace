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
    int target = 5;
    int returnSize ;

    nums = malloc(  sizeof(int) * numsSize);
    nums[0] = 1;
    nums[1] = 3;
    nums[2] = 4;
    nums[3] = 2;   

    printf("nums = [");
    for (int i =0; i < numsSize; i++){
    
        printf("%d", nums[i]);
        
        if ( i != numsSize - 1){
            printf(" , ");
        }
    }
    printf("]\n \n\n");
   

    int *result = twoSum(nums, numsSize, target, &returnSize);

    printf("\nresult = *[");

    for(int i = 0; i < returnSize; i++){
       
        printf(" %d ", result[i]);

        if (i != returnSize -1 ){
            printf(" , ");
        }
    }
    printf("]\n");
            
    free(nums);
    free(result);
    return 0;

}
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    int *result;
    result = malloc( sizeof(int) * 2);
    int count = 0;

    for(int i = 0; i < numsSize; i++) {
        
        if (count != 1){

            for(int j = numsSize -1 ; j > 0 ; j--) {
                
                if(nums[i] != nums[j]){
                  if( target == nums[i] + nums[j]){
                
//printf("[%d ,%d] \n", i , j);

                  result[0] = i;
                  result[1] = j;

//printf("\nresult = [%d , %d] \n", result[0] , result[1]);
                  count++;
                  *returnSize = 2;
                  return result;
                  }
                }
//                printf("  Target = %d\n", target);
            }

        }

    }
    *returnSize = 0;
    return NULL;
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