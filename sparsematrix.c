//WAP to represent a given sparse matrix in 3-tuple form using 2D array
#include<stdio.h>

void convertToTuple(int a[10][10], int b[10][3], int m, int n)
{
    int i, j, k = 1;

    b[0][0] = m;
    b[0][1] = n;

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] != 0)
            {
                b[k][0] = i;
                b[k][1] = j;
                b[k][2] = a[i][j];
                k++;
            }
        }
    }

    b[0][2] = k - 1;
}

int main()
{
    int a[10][10], b[10][3], i, j, m, n;
    printf("enter the number of rows and columns in the matrix :");
    scanf("%d%d",&m,&n);
    printf("enter the elements in the matrix :\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    convertToTuple(a, b, m, n);

    printf("the 3-tuple representation of the given sparse matrix is:\n");
    for(i=0;i<=b[0][2];i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
}

