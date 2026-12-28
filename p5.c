//WAP to print the surname first and middle name and last name of a name using pointer
#include <stdio.h>
void Name(char *fname, char *mname, char *sname);
int main()
{
    char fname[100], mname[100], sname[100];
    printf("Enter First Name: ");
    scanf("%s", fname);
    printf("Enter Middle Name: ");
    scanf("%s", mname);
    printf("Enter Surname: ");
    scanf("%s", sname);
    Name(fname, mname, sname);
    return 0;
}
void Name(char *fname, char *mname, char *sname)
{
    printf("Name: %s %s %s", sname, mname, fname);
}