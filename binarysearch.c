#include <stdio.h>
#define MAX 100

// Returns the index of key, or -1 if not found
int binarySearch(int a[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            low = mid + 1;    // search the right half
        else
            high = mid - 1;   // search the left half
    }
    return -1;
}

int main(void) {
    int a[MAX], n, key;

    printf("Enter number of elements (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter %d integers in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input\n");
            return 1;
        }
        if (i > 0 && a[i] < a[i - 1]) {
            printf("Array is not sorted\n");
            return 1;
        }
    }

    printf("Enter element to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    int index = binarySearch(a, n, key);

    if (index != -1)
        printf("%d found at position %d\n", key, index + 1);
    else
        printf("%d not found\n", key);

    return 0;
}