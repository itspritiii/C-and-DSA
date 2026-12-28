#include<stdio.h>
 int vowels( char str[]);
 int main()
 {
char str[200];
printf("enter the string:");
fgets(str,200,stdin);
printf("Number of vowels are : %d",vowels(str));
return 0;
}
int vowels(char str[])
{
    int count=0;
    for(int i=0;str[i] !='\0'; i++)
    {
        if(str[i]=='a'|| str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
        count++;
    }
    return count;
}