#include <stdio.h>

int insertAtFirst(int arr[], int *s, int e) {
    for (int i = *s; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = e;
    (*s)++;
    return 0;
}

int main() {
    int arr[100];
    int s,e;
    printf("Enter the size of the array: ");
    scanf("%d", &s);
    printf("Enter the elements of the array: ");
    for (int i = 0; i < s; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to be inserted at the first position: ");
    scanf("%d", &e);

    insertAtFirst(arr, &s, e);

    for (int i = 0; i < s; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}