#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

/*
 * Find the maximum element in an integer array.
 * Returns the max value; writes its first index to *out_index if not NULL.
 * Exits with an error for n <= 0 (empty array).
 * Time:  O(n)  |  Space: O(1) extra
 */
int find_max(const int *a, int n, int *out_index) {
    if (n <= 0) {
        fprintf(stderr, "Error: empty array (n <= 0).\n");
        exit(EXIT_FAILURE);
    }

    int maxVal = a[0];
    int maxIdx = 0;

    for (int i = 1; i < n; i++) {
        if (a[i] > maxVal) {
            maxVal = a[i];
            maxIdx = i;
        }
    }

    if (out_index) *out_index = maxIdx;
    return maxVal;
}

int main(void) {
    int n;

    // --- Input format ---
    // First line: n (number of elements)
    // Next line(s): n integers
    // Example:
    // 6
    // -5 12 7 12 3 9
    //
    // You can also type them on one line.

    if (printf("Enter n: ") < 0) return 0;  // keep stdout flushed on some judges
    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Input error: expected integer n.\n");
        return EXIT_FAILURE;
    }

    if (n <= 0) {
        fprintf(stderr, "Error: n must be > 0.\n");
        return EXIT_FAILURE;
    }

    int *arr = (int *)malloc((size_t)n * sizeof(int));
    if (!arr) {
        fprintf(stderr, "Memory allocation failed.\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            fprintf(stderr, "Input error: expected integer at position %d.\n", i);
            free(arr);
            return EXIT_FAILURE;
        }
    }

    int idx = -1;
    int mx = find_max(arr, n, &idx);

    printf("Maximum value: %d\n", mx);
    printf("First index of maximum (0-based): %d\n", idx);

    free(arr);
    return 0;
}