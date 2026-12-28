#include <stdio.h>
int main()
 {
    int n;
    printf("Enter the size of the square matrix (N): ");
    scanf("%d", &n);
    int matrix[n][n];
    printf("Enter the elements of the %dx%d matrix:\n", n, n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int main_sum = 0;
    int secondary_sum = 0;
    int total_diagonal_sum = 0;
    for(int i = 0; i < n; i++) {
        main_sum += matrix[i][i];                // Principal diagonal
        secondary_sum += matrix[i][n - i - 1];   // Secondary diagonal
    }
    total_diagonal_sum = main_sum + secondary_sum;
    if (n % 2 != 0) {
        total_diagonal_sum -= matrix[n/2][n/2];
    }
    printf("Sum of the Principal Diagonal: %d\n", main_sum);
    printf("Sum of the Secondary Diagonal: %d\n", secondary_sum);
    printf("Total Sum of all unique diagonal elements: %d\n", total_diagonal_sum);

    return 0;
}