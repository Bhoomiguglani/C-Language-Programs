#include <stdio.h>
#include <stdlib.h>

#define MAX 1000  // Max value of array elements

int longestDistinctSubarray(int arr[], int n) {
    int freq[MAX] = {0};  // Frequency array
    int maxLen = 0, start = 0;

    for (int end = 0; end < n; end++) {
        freq[arr[end]]++;

        // Shrink window from left if duplicate found
        while (freq[arr[end]] > 1) {
            freq[arr[start]]--;
            start++;
        }

        if (end - start + 1 > maxLen)
            maxLen = end - start + 1;
    }

    return maxLen;
}

int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);

    int *arr = (int*)malloc(n * sizeof(int));
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int result = longestDistinctSubarray(arr, n);
    printf("Length of longest subarray with distinct elements is: %d\n", result);

    free(arr);
    return 0;
}
