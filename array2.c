#include <stdio.h>
int SUMDIGIT(int);
int main()
{
int n, s;
printf("\nEnter a number :");
scanf("%d",&n);
s=SUMDIGIT(n);
printf("\nThe sum of digits of %d is %d.", n, s);
return 0;
}
int SUMDIGIT(int n)
{
int sum=0;
while(n!=0)
{
sum=sum+n%10; 
n=n/10; 
}
return sum;
}