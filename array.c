#include<stdio.h>
int SUM(int, int);
int main()
{
int a,b,c;
printf("\nEnter two numbers :");
scanf("%d %d",&a,&b);
c = SUM(a,b);
printf("\nAddition of two numbers is %d.",c); 
return 0;
}
int SUM(int x, int y)
{
int z;
z= x + y;
return z;
}
