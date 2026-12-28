//transpose of a given sparse matrix in 3-tuple format
#include<stdio.h>
void transpose(int a[10][3],int b[10][3])
{
    int i,j,k=1;
    b[0][0]=a[0][1];
    b[0][1]=a[0][0];
    b[0][2]=a[0][2];
    for(i=0;i<a[0][1];i++)
    {
        for(j=1;j<=a[0][2];j++)
        {
            if(a[j][1]==i)
            {
                b[k][0]=a[j][1];
                b[k][1]=a[j][0];
                b[k][2]=a[j][2];
                k++;
            }
        }
    }
}
 int main(){
    int a[10][3],b[10][3],i,j;
    printf("enter the number of rows and columns and number of non-zero elements:");
    scanf("%d%d%d",&a[0][0],&a[0][1],&a[0][2]);
    printf("enter the row,column and value of non-zero elements:\n");
    for(i=1;i<=a[0][2];i++)
    {
        scanf("%d%d%d",&a[i][0],&a[i][1],&a[i][2]);
    }
    transpose(a,b);
    printf("the transpose of the given sparse matrix is:\n");
    for(i=0;i<=b[0][2];i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
 }
