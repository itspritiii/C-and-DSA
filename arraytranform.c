#include <stdio.h>

void transform(char arr[], int size, int offset) {
    for (int i = 0; i < size; i++) {
        if (arr[i] >= 'A' && arr[i] <= 'Z') {
            int shifted = (arr[i] - 'A' + offset) % 26;
            if (shifted < 0) {
                shifted += 26;
            }
            arr[i] = 'A' + shifted;
        } else if (arr[i] >= 'a' && arr[i] <= 'z') {
            int shifted = (arr[i] - 'a' + offset) % 26;
            if (shifted < 0) {
                shifted += 26;
            }
            arr[i] = 'a' + shifted;
        }
    }
}

int main() {
    char arr[] = {'A', 'B', 'C'};
    int size = sizeof(arr) / sizeof(arr[0]);
    int offset;

    printf("Enter offset: ");
    if (scanf("%d", &offset) != 1) {
        return 1;
    }

    transform(arr, size, offset);

    printf("Output: ");
    for (int i = 0; i < size; i++) {
        printf("%c", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}