#include<stdio.h>
#include<conio.h>
#define MAX 100
int stack[MAX],top=-1;
void push();
void display();
void pop();
void check();
int main()
{
    int ch;
    do
    {
    printf("\n1.Push\n2.Pop\n3.Display\n4. Check for palindrome\n5. Exit\n");
    printf("\nEnter your choice: ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
          push();
          break;
        case 2:
          pop();
          break;
        case 3:
          display();
          break;
        case 4:
          check();
          break;
        default:        
        printf("\nInvalid choice");
    }
    }
    while(ch!=5);
    return 0;
}
void push()
{
    char n;
   if(top==MAX-1)
    printf("\nstack overflow");
   else{
     printf("enter element to be pushed:");
    scanf(" %c",&n);
     top++;
     stack[top]=n;
    }
}
void display()
 {
    if(top==-1)
    printf("\n stack is empty\n");
    else
    {
    printf("elements of stack:\n");
    for(int i=top;i>=0;i--)
    {
        printf("\n%d",stack[i]);
    }
    }
 }
void pop()
 {
    if(top==-1)
    printf("\nstack is empty\n");
    else
    {
     int n;
     n=stack[top];
     top--;
     printf("\n%d is popped\n",n);
    }
 }
void check()
{
    char str[50];
  int i, flag=1;
    printf("Enter a string: "); 
  scanf("%49s", str);

  for(i=0; str[i] != '\0'; i++)
  {
    if(str[i] != str[strlen(str) - i - 1])
    {
      flag=0;
      break;
    }
  }

  if(flag)
    printf("%s is a palindrome\n", str);
  else
    printf("%s is not a palindrome\n", str);

}