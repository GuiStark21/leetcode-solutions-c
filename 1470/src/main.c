#include <stdio.h>
#include <stdlib.h>

int* shuffle(int* nums, int numsSize, int n, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    int i, j, k;
    j = k = 0;

    for (i = 0; i < numsSize; i++) {
        if (i % 2 == 0) {
            result[i] = nums[j];
            j++;
        } else {
            result[i] = nums[n + k];
            k++;
        }
    }

    return result;
}

int main() {
    int nums[] = { 1, 3, 5, 2, 4, 6 };
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int n = numsSize / 2;
    int returnSize;

    int* shuffled = shuffle(nums, numsSize, n, &returnSize);

    printf("Original Array: ");
    for (int i = 0; i < numsSize; i++) {
        printf("%d ", nums[i]);
    }

    printf("\nShuffled Array: ");
    for (int i = 0; i < returnSize; i++) {
        printf("%d ", shuffled[i]);
    }

    free(shuffled);

    return 0;
}
