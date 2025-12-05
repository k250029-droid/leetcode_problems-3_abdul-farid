#include <stdio.h>

void rotate(int** matrix, int matrixSize, int* matrixColSize) {
    int n = matrixSize;
    
    // Step 1: Transpose the matrix
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
    
    // Step 2: Reverse each row
    for (int i = 0; i < n; i++) {
        int left = 0;
        int right = n - 1;
        while (left < right) {
            int temp = matrix[i][left];
            matrix[i][left] = matrix[i][right];
            matrix[i][right] = temp;
            left++;
            right--;
        }
    }
}

void printMatrix(int** matrix, int n) {
    for (int i = 0; i < n; i++) {
        printf("[");
        for (int j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
            if (j < n - 1) printf(",");
        }
        printf("]");
        if (i < n - 1) printf(",");
    }
    printf("\n");
}

int main() {
    // Example 1
    int n1 = 3;
    int row0[] = {1, 2, 3};
    int row1[] = {4, 5, 6};
    int row2[] = {7, 8, 9};
    int* matrix1[] = {row0, row1, row2};
    int colSize1[] = {3, 3, 3};
    
    printf("Example 1:\n");
    printf("Input:  ");
    printMatrix(matrix1, n1);
    
    rotate(matrix1, n1, colSize1);
    
    printf("Output: ");
    printMatrix(matrix1, n1);
    printf("\n");
    
    // Example 2
    int n2 = 4;
    int r0[] = {5, 1, 9, 11};
    int r1[] = {2, 4, 8, 10};
    int r2[] = {13, 3, 6, 7};
    int r3[] = {15, 14, 12, 16};
    int* matrix2[] = {r0, r1, r2, r3};
    int colSize2[] = {4, 4, 4, 4};
    
    printf("Example 2:\n");
    printf("Input:  ");
    printMatrix(matrix2, n2);
    
    rotate(matrix2, n2, colSize2);
    
    printf("Output: ");
    printMatrix(matrix2, n2);
    
    return 0;
}