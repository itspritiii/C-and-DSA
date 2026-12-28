#include <stdio.h>

void insertElement(int arr[], int *size, int element, int position) {
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
}

int main() {
    int arr[100];
    int s,e,p;
    printf("Enter the size of the array: ");
    scanf("%d", &s);
    printf("Enter the elements of the array: ");
    for (int i = 0; i < s; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to be inserted: ");
    scanf("%d", &e);
    printf("Enter the position where the element is to be inserted: ");
    scanf("%d", &p);

    insertElement(arr, &s, e, p);
    for (int i = 0; i < s; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}