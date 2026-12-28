//write a program to read two number and compare the numbers using function call by addresss
#include <stdio.h>

int compareNumbers(int *a, int *b) {
    if (*a > *b) {
        printf("The first number is greater: %d\n", *a);
    } else if (*a < *b) {
        printf("The second number is greater: %d\n", *b);
    } else {
        printf("Both numbers are equal: %d\n", *a);
    }
    return 0;
}

int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    compareNumbers(&num1, &num2);
    return 0;
}