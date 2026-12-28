#include <stdio.h>

void insertAtPosition(int arr[], int *size, int element, int position) {
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
}

int main() {
    int arr[100] = {10, 20, 40, 50};
    int size = 4;
    int element = 30;
    int position = 2;

    insertAtPosition(arr, &size, element, position);

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}