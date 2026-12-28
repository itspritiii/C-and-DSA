#include<stdio.h>
int main()
{
    int n ,r,REVERSE(int);
    printf("Enter the number ");
    scanf("%d", &n);
    r=REVERSE(n);
    printf("The reverse of the number is %d", r);
}
int REVERSE(int n)
{
    int r, rev=0;
    while(n!=0)
    {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    return rev;
}
