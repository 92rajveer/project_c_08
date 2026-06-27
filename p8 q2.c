#include <stdio.h>

// User-Defined Function (UDF) declaration using a pointer
void calculateCubes(int *ptr, int size) {
    printf("\nOutput:\n");
    printf("Cubes of all elements:\n");
    
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Access elements using pointer arithmetic: row * size + col
            int value = *(ptr + (i * size + j));
            int cube = value * value * value;
            printf("%d ", cube);
        }
        printf("\n");
    }
}

int main() {
    int size;

    // Get array size
    printf("Input:\n");
    printf("Enter array's size: ");
    if (scanf("%d", &size) != 1) return 1;

    int arr[size][size];

    printf("\nEnter array elements:\n");
    // Input elements
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Pass the 2D array to the UDF by casting it to a 1D pointer type
    calculateCubes((int *)arr, size);

    return 0;
}


