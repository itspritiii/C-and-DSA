#include <stdio.h>

void mergeArrays(int arr1[], int n1, int arr2[], int n2, int result[]) {
    int k = 0;
    for (int i = 0; i < n1; i++) {
        result[k++] = arr1[i];
    }
    for (int j = 0; j < n2; j++) {
        result[k++] = arr2[j];
    }
}

int main() {
    int arr1[] = {1, 3, 5};
    int arr2[] = {2, 4, 6};
    int n1 = 3;
    int n2 = 3;
    int result[6];
    
    mergeArrays(arr1, n1, arr2, n2, result);
    
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");
    return 0;
}