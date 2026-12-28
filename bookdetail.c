#include <stdio.h>
#include <string.h>
struct BOOK {
    char name[100];
    char author[100];
    char publisher[100];
    int price;
    int edition;
};
int main() {
    struct BOOK b[5];
    int i;
    char searchName[100];
    int found = 0;
    for(i = 0; i < 5; i++) {
        printf("\n--- Enter details for Book %d ---\n", i + 1);
        printf("Enter the name of the book: ");
        scanf(" %[^\n]", b[i].name);
        printf("Enter the author name: ");
        scanf(" %[^\n]", b[i].author);
        printf("Enter the publisher name: ");
        scanf(" %[^\n]", b[i].publisher);
        printf("Enter the price of the book: ");
        scanf("%d", &b[i].price);
        printf("Enter the edition of the book: ");
        scanf("%d", &b[i].edition);
    }
    printf("\n-----------------------------\n");
    printf("Enter the name of the book you want to search for: ");
    scanf(" %[^\n]", searchName);
    for(i = 0; i < 5; i++) {
        if(strcmp(b[i].name, searchName) == 0) {
            printf("\n Book Found!\n");
            printf("The name of the book: %s\n", b[i].name);
            printf("The author name is: %s\n", b[i].author);
            printf("The name of the publisher: %s\n", b[i].publisher);
            printf("The price of the book is: %d\n", b[i].price);
            printf("The edition of the book is: %d\n", b[i].edition);
            found = 1;
            break;   
    }
    if(found == 0) {
        printf("\n Book '%s' was not found in the records.\n", searchName);
    }

    return 0;
}