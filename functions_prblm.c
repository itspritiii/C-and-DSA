 //using functions in c
/*
#include<stdio.h>
//declaring a function
void printhello();
int main()
{
    printhello();//function call
    return 0;
}
//function definition
void printhello()
{
    printf("Hello World!\n");
}*/


//using functions with parameters and return type
/*
#include<stdio.h>
//function prototype
int add(int a, int b);
int main()      
{
    int x,y,sum;
    printf("Enter two numbers: ");
    scanf("%d %d",&x,&y);
    sum=add(x,y);//function call
    printf("The sum is %d\n",sum);
    return 0;
}

int add(int a, int b) //function definition
{
    return a+b;
}
*/


//calculate price using function
/*
#include<stdio.h>
 void calculate_price(float value);
 int main()
 {
     float value;
     printf("Enter the original price: ");
     scanf("%f",&value);
     calculate_price(value);
     printf("The original price is: %.2f\n",value);
     return 0;
 }
 void calculate_price(float value)
{
    value = value + (value * 0.18);
    printf("The total price including tax is: %.2f\n",value);
}*/


//callculate square of a number using function
/*
#include<stdio.h>
 void square(float value);
 int main()
 {
     float value;
     printf("Enter the number: ");
     scanf("%f",&value);
     printf("The number is: %.2f\n",value);
     square(value);
     return 0;
 }
 void square(float value)
{
    value = value * value;//we can also use pow(a,2) function with #inlcude<math.h> header file
    printf("The square of the number is: %.2f\n",value);
}*/


//callculate area of square, circle and rectangle using function
 #include<stdio.h>
 float area_square(float s);
 float area_circle(float r);   
 float area_rectangle(float a, float b);
 int main()
{
    float s,r,a,b;
    printf("Enter the side of the square: ");
    scanf("%f",&s); 
    printf("Enter the radius of the circle: ");
    scanf("%f",&r);
    printf("Enter the length and breadth of the rectangle: ");
    scanf("%f %f",&a,&b);
    printf("The area of the square is: %.2f\n",area_square(s));
    printf("The area of the circle is: %.2f\n",area_circle(r)); 
    printf("The area of the rectangle is: %.2f\n",area_rectangle(a,b));
    return 0;
}
float area_square(float s)
{
    return s * s;
}   
float area_circle(float r)
{
    return 3.14 * r * r;
}
float area_rectangle(float a, float b)
{
    return a * b;
}


