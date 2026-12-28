#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int is_palindrome = 1; // In C, 1 represents true and 0 represents false
    printf("Enter a string: ");
    scanf("%s", str); // Read the string from the user
    int left = 0;
    int right = strlen(str) - 1; // Find the index of the last character
    // Compare characters from the outside moving in
    while (left < right) {
        if (str[left] != str[right]) {
            is_palindrome = 0; // Mismatch found, set flag to false (0)
            break;             // Exit the loop immediately
        }
        left++;
        right--;
    }
    // Print the result based on the flag
    if (is_palindrome == 1) {
        printf("\"%s\" is a palindrome.\n", str);
    } else {
        printf("\"%s\" is NOT a palindrome.\n", str);
    }
    return 0;
}