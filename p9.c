//write a c program to declare a structure with data members roll no and three different subject mark.call total mark and avg mark for 3 different student
#include<Stdio.h>

struct student()
{
    int roll;
    int phy;
    int cs;
    int math;
}s1,s2,s3;

int main()
{
    printf("enter the roll no:");
    scanf("%d%d%d",&s1.roll.&s2.roll,&s3.roll);
    printf("enter the phy mark");
    scanf("%d%d%D",&s1.phy,&s2.phy,&s3.phy);
    printf("enter the cs mark");
    scanf("%d%d%d",&s1.cs,&s2.cs,&s3.cs);
    printf("enter the math mark");
    scanf("%d%d%d",&s1.math,&s2.math,&s3.math);
    int total,avg1,avg2,avg3;
    total=(s1.phy+s2.phy+s3.phy+s1.cs+s2.cs+s3.cs+s1.math+s2.math+s3.math);
    avg1=(s1.phy+s1.cs+s1.math)/3;
    avg2=(s2.phy+s2.cs+s2.math)/3;
    avg3=(s3.phy+s3.cs+s3.math)/3;
    printf("The total mark of all 3 student is:\t%d",total);
    printf("Average mark for student 1:\t%d",avg1);
    printf("Average mark for student 2:\t%d",avg2);
    printf("Average mark for student 3:\t%d",avg3);
    return 0;
}