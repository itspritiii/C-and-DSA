#include <stdio.h>

int split_string(char str[], int n) {
    int i = 0;
    if (n == 0) {
        while (str[i] != '\0' && str[i] != '.') {
            printf("%c", str[i]);
            i++;
        }
    } else if (n == 1) {
        while (str[i] != '\0' && str[i] != '.') {
            i++;
        }
        if (str[i] == '.') {
            i++;
            while (str[i] != '\0') {
                printf("%c", str[i]);
                i++;
            }
        }
    }
    printf("\n");
    return 0;
}

int main() {
    char str[100];
    int n;

    printf("Enter the string: ");
    scanf("%99s", str);

    printf("Enter 0 or 1: ");
    scanf("%d", &n);

    split_string(str, n);

    return 0;
}