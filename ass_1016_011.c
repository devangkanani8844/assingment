#include <stdio.h>
void printMatrix(int rows, int cols, int matrix[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}
void subtractMatrices(int rows, int cols, int matrix1[rows][cols], int matrix2[rows][cols], int result[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }
}

int main() {
    int rows, cols;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int matrixA[rows][cols];
    int matrixB[rows][cols];
    int resultMatrix[rows][cols];
    printf("\nEnter elements of the first matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element A[%d][%d]: ", i, j);
            scanf("%d", &matrixA[i][j]);
        }
    }
    printf("\nEnter elements of the second matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element B[%d][%d]: ", i, j);
            scanf("%d", &matrixB[i][j]);
        }
    }
    subtractMatrices(rows, cols, matrixA, matrixB, resultMatrix);

    // Print the original matrices and the result
    printf("\nFirst Matrix:\n");
    printMatrix(rows, cols, matrixA);

    printf("\nSecond Matrix:\n");
    printMatrix(rows, cols, matrixB);

    printf("\nResult of Matrix Subtraction (A - B):\n");
    printMatrix(rows, cols, resultMatrix);

    return 0;
}
