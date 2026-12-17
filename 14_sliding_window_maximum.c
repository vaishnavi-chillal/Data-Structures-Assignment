/* 14. Sliding Window Maximum */

#include <stdlib.h>
 
int *maxSlidingWindow(int *nums, int numsSize, int k,
                      int *returnSize) {
    int resultSize = numsSize - k + 1;
    int *result = malloc(resultSize * sizeof(int));
    int *deque = malloc(numsSize * sizeof(int));
    int front = 0, rear = 0;
 
    *returnSize = 0;
 
    for (int i = 0; i < numsSize; i++) {
        while (front < rear && deque[front] <= i - k)
            front++;
 
        while (front < rear &&
               nums[deque[rear - 1]] <= nums[i])
            rear--;
 
        deque[rear++] = i;
 
        if (i >= k - 1)
            result[(*returnSize)++] = nums[deque[front]];
    }
 
    free(deque);
    return result;
}
