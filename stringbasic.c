//initialization of string
/*
#include<stdio.h>
int main()
{
    char name[]={'p','r','e','e','t','i','\0'};
    char name1[]="preeti";
    printf("the name is: %s\n",name);
    printf("the name1 is: %s\n",name1);
    return 0;
}
*/

//create a string FN and LN and print all character using loop
/*
#include<stdio.h>
int main()
{
    char FN[]="PREETI";
    char LN[]="SINGH";
    for(int i=0;FN[i]!='\0';i++)
    {
        printf("%c ",FN[i]);
    }
    printf("\n");
    for(int i=0;LN[i]!='\0';i++)
    {
        printf("%c ",LN[i]);
    }
    printf("\n");
    return 0;
}*/

//using string format specifier
/*
#include<stdio.h>
int main()
{
    char FN[20];
    char LN[20];
    printf("Enter your first name: ");
    scanf("%s",FN);
    printf("Enter your last name: ");
    scanf("%s",LN);
    printf("Your full name is: %s %s\n",FN,LN);
    return 0;
}
*/

//using string functions
/*
#include<stdio.h>
int main()
{
    char str[100];
    fgets(str,100,stdin);
    puts(str);
    return 0;
}
*/

//make a program to input name and print length
/*
#include<stdio.h>
int main()
{
    char n[100];
    fgets(n,100,stdin);
    int l=0;
    for(int i=0;n[i]!='\0';i++)
    l++;
    printf(" length of the name is: %d\n",l-1);
    return 0;
}
*/
//using string library function
/*
#include<stdio.h>
#include<string.h>
int main()
{
 char n[]="preeti";
    char oldstr[]="100";
    char newstr[]="55";
    char a[]="HHH";
    char b[]="HHH";
    char c[50];
    printf("enter a string:");
    scanf("%s",c);
    printf("length of string is:%d\n",strlen(c));
    // fgets(n,10,stdin);
     printf("length of the name is: %d\n",strlen(n));
    puts(strcpy(newstr,oldstr));
 //  puts(strcat(a,b));
   printf("%d",strcmp(a,b));
    return 0;
}
*/

//take a string input from user using %c
/*
#include<stdio.h>
int main()
{
    char str[100];
    char ch;
    int i;
    for(i=0;ch!='\n';i++)
    {
        scanf("%c",&ch);
        str[i]=ch;
    }
str[i]='\0';
puts(str);
return 0;
}
*/

//find the salted form of a password enteres by user if the salt is "123" and add at the end
/*
#include<stdio.h>
#include<string.h>
int main()
{
    char password[100];
    char salt[]="123";
    printf("enter your password");
    scanf("%s",password);
    printf("new password is:");
    puts(strcat(password,salt));
    return 0;
}
*/

//write a function named slice , which takes a string and returns a sliced string from index n to m
//WAF to count number of vowels
#include<stdio.h>
#include<stdio.h>
void sliced(char str[],int n,int m);
int vowels(char str[]);

int main()
{
char str[200];
//int n,m;
printf("enter the string:");
 fgets(str,200,stdin);
// printf("enter the index");
// sliced(str,n,m);
printf("Number of vowels are : %d",vowels(str));
return 0;
}
void sliced(char str[],int n,int m)
{
char newstr[100];
int j=0;
for(int i=n;i<=m;i++,j++)
{
newstr[j]=str[i];
}
newstr[j]='\0';
puts(newstr);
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
