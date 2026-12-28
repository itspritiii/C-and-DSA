#include <stdio.h>
int main()
{
    int arr[10], n, i;
    int l,sl,p;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    l=sl=arr[0];
    for(i = 1; i < n; i++)
    {
        if(arr[i] >l)
        {
            l= arr[i];
            p=i;
        }
    }
    for(i=1;i<n;i++)
    {
        if(arr[i]>sl && i!=p)
        {
            sl=arr[i];
        }
    }
    printf("largest element = %d\n",l);
    printf("second largest element =%d ",sl);
    return 0;
}