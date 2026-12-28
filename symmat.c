#include <stdio.h>
int main()
{
    int rows, cols, i, j;
    int matrix[10][10];
    int is_symmetric = 1;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    if (rows != cols)
    {
        printf("The matrix is not symmetric because it is not a square matrix.\n");
        return 0;
    }
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (matrix[i][j] != matrix[j][i])
            {
                is_symmetric = 0;
                break;
            }
        }
    }
    // Print the result
    if (is_symmetric == 1)
    {
        printf("The given matrix is symmetric.\n");
    }
    else
    {
        printf("The given matrix is NOT symmetric.\n");
    }
    return 0;
}