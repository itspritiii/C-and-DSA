//addition of two given sparse matrix in 3 tuple format
#include<stdio.h>
void add(int a[10][3],int b[10][3],int c[10][3])
{
    int i,j,k=1;
    c[0][0]=a[0][0];
    c[0][1]=a[0][1];
    c[0][2]=0;
    for(i=1;i<=a[0][2];i++)
    {
        c[k][0]=a[i][0];
        c[k][1]=a[i][1];
        c[k][2]=a[i][2];  
        k++;
    }
    for(i=1;i<=b[0][2];i++)
    {
        int flag=0;
        for(j=1;j<=a[0][2];j++)
        {
            if(b[i][0]==a[j][0] && b[i][1]==a[j][1])
            {
                c[j][2]+=b[i][2];
                flag=1;
                break;
            }
        }
        if(flag==0)
        {
            c[k][0]=b[i][0];
            c[k][1]=b[i][1];
            c[k][2]=b[i][2];
            k++;
        }
    }
    c[0][2]=k-1;
}
int main()
{
    int a[10][3],b[10][3],c[10][3],i,j;
    printf("enter the number of rows and columns and number of non-zero elements of first matrix:");
    scanf("%d%d%d",&a[0][0],&a[0][1],&a[0][2]);
    printf("enter the row,column and value of non-zero elements of first matrix:\n");
    for(i=1;i<=a[0][2];i++)
    {
        scanf("%d%d%d",&a[i][0],&a[i][1],&a[i][2]);
    }
    printf("enter the number of rows and columns and number of non-zero elements of second matrix:");
    scanf("%d%d%d",&b[0][0],&b[0][1],&b[0][2]);
    printf("enter the row,column and value of non-zero elements of second matrix:\n");
    for(i=1;i<=b[0][2];i++)
    {
        scanf("%d%d%d",&b[i][0],&b[i][1],&b[i][2]);
    }
    add(a,b,c);
    printf("the sum of the given sparse matrices is:\n");
    for(i=0;i<=c[0][2];i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
}
