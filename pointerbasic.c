// Pointer Basics in C
/*
#include <stdio.h>
int main()
{
int num; 
int *ptr; 
ptr=&num; 
num=20; 
printf("\nUsing variable num:");
printf("\nValue of variable num: %d", num);
printf("\nAddress of variable num: %u",&num);
printf("\n\nUsing pointer variable:");
printf("\nValue of variable num: %d", *ptr);
printf("\nAddress of variable num: %u",ptr);
printf("\nAddress of pointer ptr: %u",&ptr);
int age=25;
int *a;
a=&age;
printf("The value using pointer is: %d\n",age);   
printf("The value using pointer is: %d\n",*(&age));   
printf("The value using pointer is: %d\n",*a);   
printf("The value using pointer is: %u\n",&a); 
printf("The value using pointer is: %d\n",a);
printf("The value using pointer is: %d\n",&age);    
*a +=5;//add 5 to the value of a
printf("the value is: %d\n",age);
printf("the value is: %d\n",*a);
(*a)++;//increment the value of a by 1
printf("the value is: %d\n",age);
printf("the value is: %d\n",*a);
return 0;
}*/


// pointer to pointer
/*
#include<stdio.h>
int main()
{
float price=100.50;
float *ptr1=&price;        
float **ptr2=&ptr1;
int i= 10;
int *ptr=&i;
int **pptr=&ptr;
printf("value is: %d\n",**pptr);
return 0;
}*/

//pointer in function call 
//by value
/*
#include<stdio.h>
 void square(int n);
 int main()
 {
     int n;
     printf("Enter the number: ");
     scanf("%d",&n);
     printf("The number is: %d\n",n);
     square(n);
     return 0;
 }
 void square(int n)
{
    n = n * n;
    printf("The square of the number is: %d\n",n);
}*/
//by reference
/*
#include<stdio.h>
 void s(int *n);
 int main()
 {
     int n;
     printf("Enter the number: ");
     scanf("%d",&n);
     printf("The number is: %d\n",n);
     s(&n);
     return 0;
 }
 void s(int *n)
{
    *n = (*n) * (*n);//n*n
    printf("The square of the number is: %d\n",*n);
}*/


//swaping two numbers using pointers by reference
#include<stdio.h>
void swap(int *a,int *b);
int main()
{
    int x,y;
    printf("Enter two numbers: ");
    scanf("%d %d",&x,&y);   
    printf("Before swapping: x=%d, y=%d\n",x,y);
    swap(&x,&y);
    printf("After swapping: x=%d, y=%d\n",x,y);
    return 0;
}
void swap(int *a, int *b)
{
    int t;
    t=*a;
    *a=*b;
    *b=t;
    printf(" swap function: a=%d, b=%d\n",*a,*b);
}