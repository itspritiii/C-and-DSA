//WAP using pointer to input a string and find the substring having maximum length
#include <stdio.h>

int main() {
    char str[1000];
    char *ptr = str;
    char *cs= NULL;
    char *ms= NULL;
    int l= 0;
    int ml = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while (1) {
        if (*ptr != ' ' && *ptr != '\n' && *ptr != '\0') {
            if (l==0) {
                cs=ptr;
            }
            l++;
        } 
        else {
            if (l>ml) {
                ml=l;
                ms=cs;
            }
            l=0;
        }
        if (*ptr == '\0') {
            break;
        }
        ptr++;
    }
    if (ml> 0 && ms!= NULL) {
        printf("Longest substring without space: ");
        for (int i = 0; i <ml; i++) {
            printf("%c", *(ms+ i));
        }
        printf("\nLength: %d\n",ml);
    } else {
        printf("No valid substring found.\n");
    }
    return 0;
}