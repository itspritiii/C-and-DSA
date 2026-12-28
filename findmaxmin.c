#include <stdio.h>

void findMaxMin(int arr[], int s, int *max, int *min) {
    *max = arr[0];
    *min = arr[0];
    for (int i = 1; i < s ; i++) {
        if (arr[i] > *max) {
            *max = arr[i];
        }
        if (arr[i] < *min) {
            *min = arr[i];
        }
    }
}

int main() {
    int arr[100];
    int s,max,min;
    printf("enter the size of the array: ");
    scanf("%d", &s);
    printf("enter the elements of the array: ");
    for (int i = 0; i < s; i++) {
        scanf("%d", &arr[i]);
    }
    findMaxMin(arr, s, &max, &min);
    printf("Max: %d\nMin: %d\n", max, min);
    return 0;
}