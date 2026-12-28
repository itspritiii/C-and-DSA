//write a program to create an array of n element using dynamic memory allocation .calculate sun of all the prime elements of an array using function and de allocate the memory after use  
#include <stdio.h>
#include <stdlib.h>
int isPrime(int num) {
    if (num<=1) {
        return 0;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}
int sumOfPrimes(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int sum = sumOfPrimes(arr, n);
    printf("Sum of prime elements: %d\n", sum);

    free(arr);
    return 0;
}