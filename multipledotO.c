#include <stdio.h>
#include <string.h>

int splitString(char str[], char ch, int choice)
{
    int i, pos = -1;

    // Find first occurrence of the given character
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            pos = i;
            break;
        }
    }

    if(pos == -1)
    {
        printf("Character not found");
        return 0;
    }

    if(choice == 0)
    {
        // Print before the character
        for(i = 0; i < pos; i++)
            printf("%c", str[i]);
        printf("\n");

        // Print from beginning up to before last '.'
        for(i = 0; i < strlen(str) - 4; i++)
            printf("%c", str[i]);
    }
    else if(choice == 1)
    {

        // Print after last '.'
        for(i = strlen(str) - 3; str[i] != '\0'; i++)
            printf("%c", str[i]);
            printf("\n");

        // Print after first '.'
        for(i = pos + 1; str[i] != '\0'; i++)
            printf("%c", str[i]);
            printf("\n");
    }
    else
    {
        printf("Invalid Choice");
        return -1;
    }
    return 0;
}

int main()
{
    char str[100], ch;
    int choice;

    printf("Enter string: ");
    scanf("%s", str);

    printf("Enter character: ");
    scanf(" %c", &ch);

    printf("Enter choice (0/1): ");
    scanf("%d", &choice);

    splitString(str, ch, choice);

    return 0;
}