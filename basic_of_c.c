//printing the table of a number

/*#include<stdio.h>
int main()
{
int i,n;
printf("enter the number whose table is to be calculateded: ");
scanf("%d",&n);
for(i=1;i<=10;i++)
{
    printf("%d x %d = %d\n",n,i,n*i);
}
}*/


//break statement uses
/*
#include<stdio.h>
int main()
{
  int n;
  do{
    printf("enter a number :");
    scanf("%d",&n);
    if(n%2!=0)
    {
        break;
    }
    }while(1);
    printf("the number is %d\n",n);
}  */

//continue statement uses
/*
#include<stdio.h>
int main() {
for(int i=1;i<=10;i++)
{
    if(i==3)//do not print 3
    {
        continue;
    }
    printf("%d ",i);
}
}*/

//rever table of a number
/*
#include<stdio.h>
int main()
{
int i,n;
printf("enter the number whose table is to be calculateded: ");
scanf("%d",&n);
for(i=10;i>=1;i--)
{
    printf("%d x %d = %d\n",n,i,n*i);
}
}
*/


