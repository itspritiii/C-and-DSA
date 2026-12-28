#include <stdio.h>
long long int fact(int);
int main()
{
int n;
printf("\nEnter a number :");
scanf("%d",&n);
printf("\n%d!=%lld\n",n,fact(n));
return 0;
}
long long int fact(int n)
{
long long int f=1;
int i;
for (i=1;i<=n;i++)
f=f*i;
return (f);
}