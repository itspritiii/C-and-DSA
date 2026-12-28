//WAP to input a string in lower case letter and print the string by capitallizing the first letter of each word using pointer
#include <stdio.h>
void cap(char *str);
int main()
{
    char str[100];
    printf("Enter a string in lowercase: ");
    gets(str);
    cap(str);
    printf("Capitalized string: %s", str);
    return 0;
}
void cap(char *str)
{
    int i;
    if(*(str)>='a'&&*(str)<='z')
        *str=*str-32;
    for(i=1;*(str+i)!='\0';i++)
    {
        if(*(str+i-1)==' '&&*(str+i)>='a'&&*(str+i)<='z')
        {
            *(str+i)=*(str+i)-32;
        }
    }
}