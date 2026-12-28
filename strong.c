#include<stdio.h>
int main()
{
    int a,b,c,i,j,s=1,k=1;
    printf("Enter an integer: ");
    scanf("%d",&a);
    b=a%10;
    c=(a/10)%10;
    for(i=b;i>0;i--)
    {
        s=s*i;
        printf("\n%d!=%d",b,s);
    }
    for(j=c;j>0;j--)
    {
        k=k*j;
        printf("\n%d!=%d",c,k);
    }
    return 0;
}