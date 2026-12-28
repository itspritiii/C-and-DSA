#include<stdio.h>
int main()
{
    int a[10];
    int i,n,b,count=0;
    printf("enter the number of element");
    scanf("%d",&n);
    printf("enter the element:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the number whose frequency we have to count");
    scanf("%d",&b);
    for(i=0;i<n;i++)
    {
        if(a[i]==b)
        {
        count++;
        }
    }
    printf("frequency of the %d is %d",b,count);
    return 0;
}