#include <stdio.h>

int main(void)
{
    int n, k, i;
    long long window_sum, max_sum;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the size of the subarray: ");
    scanf("%d", &k);

    if (n <= 0 || k <= 0 || k > n)
    {
        printf("Invalid array or subarray size.\n");
        return 0;
    }

    long long arr[n];

    printf("Enter %d array elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%lld", &arr[i]);
    }

    window_sum = 0;
    for (i = 0; i < k; i++)
    {
        window_sum += arr[i];
    }
    max_sum = window_sum;

    for (i = k; i < n; i++)
    {
        window_sum = window_sum - arr[i - k] + arr[i];
        if (window_sum > max_sum)
        {
            max_sum = window_sum;
        }
    }

    printf("Maximum sum: %lld\n", max_sum);

    return 0;
}