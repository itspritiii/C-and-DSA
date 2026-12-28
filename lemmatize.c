#include <stdio.h>
#include <string.h>

int lemmatize(char word[])
{
    int len = strlen(word);

    if (len >= 3 && strcmp(word + len - 3, "ing") == 0)
        word[len - 3] = '\0';
    else if (len >= 3 && strcmp(word + len - 3, "ers") == 0)
        word[len - 3] = '\0';
    else if (len >= 2 && strcmp(word + len - 2, "er") == 0)
        word[len - 2] = '\0';
    else if (len >= 2 && strcmp(word + len - 2, "es") == 0)
        word[len - 2] = '\0';
    else if (word[len - 1] == 's')
        word[len - 1] = '\0';
        return 0;
}

int main()
{
    char w1[30], w2[30], w3[30];

    printf("Enter three words: ");
    scanf("%s %s %s", w1, w2, w3);

    lemmatize(w1);
    lemmatize(w2);
    lemmatize(w3);

    // Print the common root only once
    if (strcmp(w1, w2) == 0 && strcmp(w2, w3) == 0)
        printf("Lemmatized word: %s\n", w1);
    else
        printf("The words do not have the same lemma.\n");

    return 0;
}