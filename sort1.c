#include<stdio.h>
int main()
{
    int a[50], i, n, num, small;
    printf("\nEnter how many numbers :");
    scanf("%d", &n);
    printf("\nEnter values for the array: ");
    for (i = 0; i < n; i++)
    scanf("%d", &a[i]);
    // for finding the smallest element in the array
    small = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] < small)
            small = a[i];
    }
    printf("\nThe smallest element stored in array a is %d", small);
    return 0;
}