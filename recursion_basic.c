//print hello world
/*
#include<stdio.h>
void printhw(int count);
int main()
{
 printhw(10);
}
void printhw(int count)
{
    if(count==0)
    {
         return;
    }
    printf("Hello World\n");
    printhw(count-1);
}*/

//sum of n natural numbers using recursion
/*
#include<stdio.h>
 int sum(int n);
 int main()
 {
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("The sum of first %d natural numbers is: %d\n",n,sum(n));
    return 0;
 }
int sum(int n)
{
    if(n==1)
    {
        return 1;
    }
    int sumNm1= sum(n-1); //summ of n-1 natural numbers
    return n+sumNm1; //sum of n natural numbers
}*/
//for factorial use fact(n)=fact(n-1)*n
//for power use pow(n,p)=pow(n,p-1)*n
//for fibonacci use fib(n)=fib(n-1)+fib(n-2)
/*
#include<stdio.h>
int fib(int n);
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("The %dth Fibonacci number is: %d\n",n,fib(n));
    return 0;
}
 int fib(int n)
 {
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }
    int fibNm1=fib(n-1);
    int fibNm2=fib(n-2);
    return fibNm1+fibNm2;
}*/
// fibonacci series using recursion but in this the output is different but answer is correct
#include<stdio.h>
int fib(int n);
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    fib(n);
    return 0;
}
 int fib(int n)
 {
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }
    int fibNm1=fib(n-1);
    int fibNm2=fib(n-2);
    int fibN=fibNm1+fibNm2;
    printf("fib of %d is %d\n",n,fibN);
    return fibN;
}