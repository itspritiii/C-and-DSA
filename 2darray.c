#include<stdio.h>
void matrix_input( int a1[][10], int r, int s)
{
   int i, j;
  printf("\nEnter the  matrix: ");
  for (i=0;i<r;i++)
     for (j=0;j<s;j++)
         scanf("%d",&a1[i][j]);//to input the matrix elements
}
         int main()
          {
            
          int a[5][5],b[5][5],c[5][5],i,j,k,sum=0,m,n,o,p;
          printf("\nEnter the row and column of first matrix");     
          scanf("%d %d",&m,&n);
          printf("\nEnter the row and column of second matrix");
          scanf("%d %d",&o,&p);
          printf("\nEnter the First matrix->");
          matrix_input(a,m,n);
          printf("\nEnter the Second matrix->");
          matrix_input(b, o,p);
          return 0;
          }

