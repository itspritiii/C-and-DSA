#include<stdio.h>
int fibonacci(int n);
// Function declaration
int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
    // Function to calculate the nth Fibonacci number recursively
int main() {
    int n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Number of terms should be non-negative.\n");
    } else {
        printf("Fibonacci Series: ");
        for (i = 0; i < n; i++) {
            printf("%d ", fibonacci(i));
        }
        printf("\n");
    }
    return 0;
}