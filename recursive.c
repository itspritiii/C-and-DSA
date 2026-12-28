#include <stdio.h>
long int fact(int); //Function Prototype
int main()
{
int n;
printf("\nEnter a number :");
scanf("%d",&n);
printf("\nSum of %d numbers is =%d\n", n, sum_of_natural_numbers(n));
return 0;
}
/*Recursive Factorial function*/
int sum_of_natural_numbers(int n)
{
if(n == 0)
return 0;
else
return n + sum_of_natural_numbers(n - 1);
}