
#include <stdio.h>

#define MAX 10

void inputMatrix(int matrix[MAX][MAX], int rows, int cols);
void displayMatrix(int matrix[MAX][MAX], int rows, int cols);
void addMatrix(int A[MAX][MAX], int B[MAX][MAX],
               int result[MAX][MAX], int rows, int cols);

void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX],
                    int result[MAX][MAX],
                    int rows1, int cols1, int cols2);

void transposeMatrix(int matrix[MAX][MAX],
                     int transpose[MAX][MAX],
                     int rows, int cols);

int main() {

    int A[MAX][MAX], B[MAX][MAX];
    int add[MAX][MAX], mul[MAX][MAX];
    int transpose[MAX][MAX];

    int rows, cols;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("\nEnter Matrix A:\n");
    inputMatrix(A, rows, cols);

    printf("\nEnter Matrix B:\n");
    inputMatrix(B, rows, cols);

    printf("\nMatrix A:\n");
    displayMatrix(A, rows, cols);

    printf("\nMatrix B:\n");
    displayMatrix(B, rows, cols);

    // Addition
    addMatrix(A, B, add, rows, cols);

    printf("\nAddition Result:\n");
    displayMatrix(add, rows, cols);

    // Multiplication
    multiplyMatrix(A, B, mul, rows, cols, cols);

    printf("\nMultiplication Result:\n");
    displayMatrix(mul, rows, cols);

    // Transpose
    transposeMatrix(A, transpose, rows, cols);

    printf("\nTranspose of Matrix A:\n");
    displayMatrix(transpose, cols, rows);
    transposeMatrix(B, transpose, rows, cols);

    printf("\nTranspose of Matrix B:\n");
    displayMatrix(transpose, cols, rows);


    return 0;
}

void inputMatrix(int matrix[MAX][MAX], int rows, int cols) {

    int i, j;

    for(i = 0; i < rows; i++) {

        for(j = 0; j < cols; j++) {

            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {

    int i, j;

    for(i = 0; i < rows; i++) {

        for(j = 0; j < cols; j++) {

            printf("%d\t", matrix[i][j]);
        }

        printf("\n");
    }
}

void addMatrix(int A[MAX][MAX], int B[MAX][MAX],
               int result[MAX][MAX], int rows, int cols) {

    int i, j;

    for(i = 0; i < rows; i++) {

        for(j = 0; j < cols; j++) {

            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX],
                    int result[MAX][MAX],
                    int rows1, int cols1, int cols2) {

    int i, j, k;

    for(i = 0; i < rows1; i++) {

        for(j = 0; j < cols2; j++) {

            result[i][j] = 0;

            for(k = 0; k < cols1; k++) {

                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

void transposeMatrix(int matrix[MAX][MAX],
                     int transpose[MAX][MAX],
                     int rows, int cols) {

    int i, j;

    for(i = 0; i < rows; i++) {

        for(j = 0; j < cols; j++) {

            transpose[j][i] = matrix[i][j];
        }
    }
}
