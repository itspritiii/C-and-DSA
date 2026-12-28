//WAP using structure named as student having dat member roll no., name ,branch,and marks in five sub for 10 students display the grade acc to the following condition
#include <stdio.h>
struct student {
    int roll_no;
    char name[50];
    char branch[50];
    float marks[5];
    float avg;
    char grade;
};
int main() {
    struct student s[10];
    int i, j;
    for(i=0;i<10;i++) {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d",&s[i].roll_no);
        printf("Name: ");
        scanf("%s",s[i].name);
        printf("Branch: ");
        scanf("%s",s[i].branch);
        printf("Enter marks of 5 subjects:\n");
        s[i].avg=0;
        for(j=0;j<5;j++) {
            scanf("%f",&s[i].marks[j]);
            s[i].avg+=s[i].marks[j];
        }
        s[i].avg=s[i].avg/5;
        if(s[i].avg > 90 && s[i].avg <= 100)
            s[i].grade = 'O';
        else if(s[i].avg > 80 && s[i].avg <= 90)
            s[i].grade = 'A';
        else if(s[i].avg > 70 && s[i].avg <= 80)
            s[i].grade = 'B';
        else if(s[i].avg > 60 && s[i].avg <= 70)
            s[i].grade = 'C';
        else
            s[i].grade = 'F';
    }
    printf("\n-Student Details-\n");
    for(i=0;i<10;i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll No: %d\n", s[i].roll_no);
        printf("Name: %s\n", s[i].name);
        printf("Branch: %s\n", s[i].branch);
        printf("Average Marks: %.2f\n", s[i].avg);
        printf("Grade: %c\n", s[i].grade);
    }
     return 0;
}