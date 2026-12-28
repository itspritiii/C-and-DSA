#include <stdio.h>
#include <string.h>

int generate(char str[], char sub[], int index, int start, int n, int r)
{
    if (index == r)
    {
        sub[index] = '\0';
        printf("%s\n", sub);
        return 0;
    }

    for (int i = start; i < n; i++)
    {
        sub[index] = str[i];
        generate(str, sub, index + 1, i + 1, n, r);
    }
    return 0;
}
int main()
{
    char str[100], sub[100];
    int n;

    printf("Enter a string: ");
    scanf("%s", str);

    n = strlen(str);

    printf("Subsequences are:\n");

    // Print subsequences of length 1, 2, 3, ...
    for (int r = 1; r <= n; r++)
    {
        generate(str, sub, 0, 0, n, r);
    }

    return 0;
}