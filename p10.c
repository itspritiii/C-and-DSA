// wap using pointer to input a string replace the word with in "this" with "that".
#include <stdio.h>
#include <string.h>
int main() {
    char str[1000];
    char result[2000];  
    char *p, *r;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    p = str;
    r = result;
    while (*p != '\0') {
        if (strncmp(p, "this", 4) == 0) {
            strcpy(r, "that");   
            p += 4;              
            r += 4;
        } else {
            *r = *p;             
            p++;
            r++;
        }
    }
    *r = '\0'; 
    printf("Modified string: %s", result);
    return 0;
}