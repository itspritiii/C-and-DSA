//WAP to input a 2d matrix of size 5x5 and find the difference between the largest and smallest element of each coloumn and display using pointer
#include <stdio.h>

void inputMatrix(int rows, int cols, int (*ptr)[cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", *(ptr + i) + j);
        }
    }
}
void displayColDifferences(int rows, int cols, int (*ptr)[cols]) {
    for (int j = 0; j < cols; j++) {
        int max = *(*(ptr + 0) + j);
        int min = *(*(ptr + 0) + j);
        for (int i = 1; i < rows; i++) {
            int current_val = *(*(ptr + i) + j);   
            if (current_val > max) {
                max = current_val;
            }
            if (current_val < min) {
                min = current_val;
            }
        }       
        int difference = max - min;
        printf("Column %d - Max: %2d, Min: %2d, Difference: %2d\n", j + 1, max, min, difference);
    }
}
int main() {
    int rows, cols;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int matrix[rows][cols];
    printf("Enter %d elements for the matrix:\n", rows * cols);
    inputMatrix(rows, cols, matrix);
    printf("\nResults:\n");
    displayColDifferences(rows, cols, matrix);
    return 0;
}