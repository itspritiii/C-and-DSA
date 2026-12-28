//WAP to find and display sum of element of each row of a 2d matrix os size 5x5 using pointer
#include <stdio.h>
void rSum(int (*p)[5]);
int main()
{
int a[5][5], i, j;
printf("enter elements of 5x5 matrix:\n");
for(i = 0; i < 5; i++)
{
for(j = 0; j < 5; j++)
{
scanf("%d", &a[i][j]);
}
}
rSum(a);
return 0;
}
void rSum(int (*p)[5])
{
int i, j, sum;
for(i = 0; i < 5; i++)
{
sum = 0;
for(j = 0; j < 5; j++)
{
sum = (sum + *(*p + i) + j);
}
printf("Sum of row %d = %d\n", i + 1, sum);
}
}
