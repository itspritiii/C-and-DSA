//write  a program to create a structure to store information of n number of employees.employees information includes data members. emp-id,name,designation,basic_salary,hra%,da%.display the information of employees with gross salary.use array of structure
#include<stdio.h>

struct Employee {
    int empId;
    char name[50];
    char designation[50];
    float basicSalary;
    float hraPercentage;
    float daPercentage;
};

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    struct Employee employees[n];

    for (int i = 0; i < n; i++) {
        printf("Enter information for employee %d:\n", i + 1);
        printf("Employee ID: "); 
        scanf("%d", &employees[i].empId);
        printf("Name: ");
        scanf("%s", employees[i].name);
        printf("Designation: ");
        scanf("%s", employees[i].designation);
        printf("Basic Salary: ");
        scanf("%f", &employees[i].basicSalary);
        printf("HRA Percentage: ");
        scanf("%f", &employees[i].hraPercentage);
        printf("DA Percentage: ");
        scanf("%f", &employees[i].daPercentage);
    }

    printf("\nEmployee Information with Gross Salary:\n");
    for (int i = 0; i < n; i++) {
        float hra = (employees[i].basicSalary * employees[i].hraPercentage) / 100;
        float da = (employees[i].basicSalary * employees[i].daPercentage) / 100;
        float grossSalary = employees[i].basicSalary + hra + da;

        printf("Employee ID: %d\n", employees[i].empId);
        printf("Name: %s\n", employees[i].name);
        printf("Designation: %s\n", employees[i].designation);
        printf("Gross Salary: %.2f\n", grossSalary);
        printf("-----------------------------\n");
    }

    return 0;
}