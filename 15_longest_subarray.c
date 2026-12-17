/* 15. Longest Continuous Subarray With Absolute Diff Within Limit */

#include <stdlib.h>
 
int longestSubarray(int *nums, int numsSize, int limit) {
    int *maxDeque = malloc(numsSize * sizeof(int));
    int *minDeque = malloc(numsSize * sizeof(int));
 
    int maxFront = 0, maxRear = 0;
    int minFront = 0, minRear = 0;
    int left = 0, answer = 0;
 
    for (int right = 0; right < numsSize; right++) {
        while (maxFront < maxRear &&
               nums[maxDeque[maxRear - 1]] < nums[right])
            maxRear--;
 
        maxDeque[maxRear++] = right;
 
        while (minFront < minRear &&
               nums[minDeque[minRear - 1]] > nums[right])
            minRear--;
 
        minDeque[minRear++] = right;
 
        while ((long long)nums[maxDeque[maxFront]] -
               nums[minDeque[minFront]] > limit) {
            if (maxDeque[maxFront] == left)
                maxFront++;
 
            if (minDeque[minFront] == left)
                minFront++;
 
            left++;
        }
 
        int length = right - left + 1;
        if (length > answer)
            answer = length;
    }
 
    free(maxDeque);
    free(minDeque);
    return answer;
}
