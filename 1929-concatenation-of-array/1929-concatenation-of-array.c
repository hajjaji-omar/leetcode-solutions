/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int ans_size = numsSize * 2;
    int* ans = malloc(ans_size * sizeof(int));
    int j = 0;

    for (int i = 0; i < numsSize; i++)
        ans[j++] = nums[i];
    
    for (int i = 0; i < numsSize; i++)
        ans[j++] = nums[i];
    
    *returnSize = ans_size;
    return (ans);
}