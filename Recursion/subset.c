#include <stdio.h>

// Recursive function to generate subsets
void generateSubsets(int arr[], int n, int index, int subset[], int subsetSize) {
    // Base case: when index reaches array size, print the subset
    if (index == n) {
        printf("{ ");
        for (int i = 0; i < subsetSize; i++) {
            printf("%d ", subset[i]);
        }
        printf("}\n");
        return;
    }

    // CASE 1: Exclude current element
    generateSubsets(arr, n, index + 1, subset, subsetSize);

    // CASE 2: Include current element
    subset[subsetSize] = arr[index];
    generateSubsets(arr, n, index + 1, subset, subsetSize + 1);
}

int main() {
    int arr[] = {1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int subset[n]; // Temporary array to store each subset

    printf("All subsets of the given set are:\n");
    generateSubsets(arr, n, 0, subset, 0);

    return 0;
}
