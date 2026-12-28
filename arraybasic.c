// Array Basics in 
/*
#include<stdio.h>
int main()
{
    // int marks1=97;
    // int marks2=85;
    // int marks3=92;

   // int marks[97,85,92];//declaration and initialization of array
    int marks[3];
    printf("Enter the marks of 3 subjects: ");
    scanf("%d",&marks[0]);
    scanf("%d",&marks[1]);  
    scanf("%d",&marks[2]);
    printf("The marks of the 3 subjects are: %d, %d, %d\n",marks[0],marks[1],marks[2]);
    return 0;
}
*/

//write a program to enter price of 3 items and print their final cost.
/*

#include<stdio.h>
int main()
{
    int price[3];
    printf("enter the price of 3 items");
    scanf("%d",&price[0]);
    scanf("%d",&price[1]);
    scanf("%d",&price[2]);
    printf("the price of 3 items are; %d, %d, %d\n",price[0],price[1],price[2]);
    return 0;
}
    */

//write a program to enter price of 3 items and print their final cost with gst.
/*
#include<stdio.h>
int main()
{
    float price[3];
    printf("enter the price of 3 items");
    scanf("%f",&price[0]);
    scanf("%f",&price[1]);
    scanf("%f",&price[2]);
    price[0]=price[0]+(price[0]*0.18);
    price[1]=price[1]+(price[1]*0.18);
    price[2]=price[2]+(price[2]*0.18);
    printf("the price of 3 items are; %f, %f, %f\n",price[0],price[1],price[2]);
    return 0;
}
    */

//pointer arithmetic 
/*
#include<stdio.h>
int main()
{
    int age=22;
    int *a=&age;
    printf("the value is; %d\n",a);
    a++;
    printf("the value is; %d\n",a);
    a--;
    printf("the value is; %d\n",a);
    return 0;
}
    */

//pointer to array
/*

#include<stdio.h>
int main()
{
    int aadhar[10];
    int *ptr=aadhar;
    printf("enter the value of aadhar number: ");
   for(int i=0;i<10;i++)
   {
   scanf("%d",(ptr+i));//or aadhar[i]
   }
   //output
   for(int i=0;i<10;i++)
   printf("%d index=%d\n",i,aadhar[i]);
return 0;
}
*/

//array as a function arguments
/*
#include<stdio.h>
void printarray(int arr[],int s);
int main()
{
 int arr[]={1,2,3,4,5,6,7};
    printarray(arr,7);
    return 0;   
}
void printarray(int arr[],int s)
{
  for(int i=0;i<s;i++)
  printf("%d \n",arr[i]);
}*/

// 2D array ( storing marks of 2 student in 3 subject)
/*
#include<stdio.h>
int main()
{
    int marks[2][3];
    printf("enter the marks of 2 sutudent in 3 subjects;");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&marks[i][j]);
        }
    }
    //output
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",marks[i][j]);
        }
        printf("\n");
    }
    return 0;
}*/

//WAF to count odd in an ARRAY
/*
#include<stdio.h>
int countodd(int a[],int s);
int main()
{
int a[]={1,2,3,4,5,6,7,8,9,10};
printf("%d",countodd(a,10));
return 0;
}
int countodd(int a[],int s)
{
    int count =0;
    for(int i=0;i<s;i++)
      if(a[i]%2!=0)
      count++;
      return count;
}*/

//function to reverse an array
/*
#include<stdio.h>
void reverse(int a[],int s);
int main()
{
int a[]={5,4,9,8,6,7};  
printf("the original array is: ");
for(int i=0;i<6;i++)
{
    printf("%d ",a[i]);
}
printf("\n");
reverse(a,6 );
printf("the reversed array is: ");
for(int i=0;i<6;i++)
{
    printf("%d ",a[i]);
}
printf("\n");
return 0;
}
void reverse(int a[],int s)
{
    int t;
    for(int i=0;i<s/2;i++)
    {
        t=a[i];
        a[i]=a[s-i-1];
        a[s-i-1]=t;

    }
}
*/

//fibonacci series using array
/*
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of terms(n>2): ");
    scanf("%d",&n);
    int fib[n];
    fib[0]=0;
    fib[1]=1;
    for(int i=2;i<n;i++)
    {
        fib[i]=fib[i-1]+fib[i-2];//important
    }
    printf("Fibonacci series: ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",fib[i]);
    }
    printf("\n");
    return 0;
}
*/

//create a 2D array , storing table of 2 and 3

#include<stdio.h>
int main()
{ int t[2][10];
for(int i=0;i<2;i++)
{
    for(int j=0;j<10;j++)
    {
        t[i][j]=(i+2)*(j+1);
    }
}
printf("the table of 2 and 3 is :\n");
for(int i=0;i<2;i++)
{
    for(int j=0;j<10;j++)
    {
        printf("%d ",t[i][j]);
    }
    printf("\n");
}
return 0;
}