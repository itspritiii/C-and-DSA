#include<stdio.h>
int main()
{
    int n,a;
    printf("Enter the number ");
    scanf("%d", &n);
    a=n%10;
    printf("The last digit of the number is %d", a);
    return 0;

}