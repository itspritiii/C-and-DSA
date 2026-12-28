#include <stdio.h>

int secmaxmin(int arr[], int n)
{
    int i;
    int max, secondMax;
    int min, secondMin;
    max = secondMax = arr[0];
    min = secondMin = arr[0];
    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            secondMax = max;
            max = arr[i];
        }
        else if(arr[i] > secondMax && arr[i] != max)
        {
            secondMax = arr[i];
        }
    }
    for(i = 1; i < n; i++)
    {
        if(arr[i] < min)
        {
            secondMin = min;
            min = arr[i];
        }
        else if(arr[i] < secondMin && arr[i] != min)
        {
            secondMin = arr[i];
        }
    }
    printf("Second Largest = %d\n", secondMax);
    printf("Second Smallest = %d\n", secondMin);
    return 0;
}
int main()
{
    int arr[100], n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    secmaxmin(arr, n);
    return 0;
}