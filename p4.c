// WAP to print the factors of each elements of an integer array using pointers by user defined function
#include <stdio.h>
int fact(int *arr, int n);
int main() {
    int arr[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    fact(arr, n);
    return 0;
}
int fact(int *arr, int n) {
    int i, j;
    for(i = 0; i < n; i++) {
        printf("Factors of %d are: ", *(arr + i));
        for(j = 1; j <= *(arr + i); j++) {
            if(*(arr + i) % j == 0) {
                printf("%d ", j);
            }
        }
        printf("\n");
    }
    return 0;
}