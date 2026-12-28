#include<stdio.h>
#include<conio.h>
#define MAX 10
int queue[MAX];
int rear=-1,front=0;
void insert();
void delete();
void display();
int main()
{
    int ch;
    do
    {
    printf("\n-------queue--------");
    printf("\n1.insert\n2.delete\n3.Display\n4.Exit");
    printf("\n------------------");
    printf("\nEnter your choice: ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        insert();
        break;
        case 2:
        delete();
        break;
        case 3:
        display();
        break;
        default:
        printf("\nInvalid choice");
    }
    }
    while(ch!=4);
    return 0;
}
void insert()
{
    int n;
    if(rear==MAX-1)
    printf("\nqueue overflow");
    else
    {
    printf("enter element to be inserted:");
    scanf("%d",&n);
    rear++;
    queue[rear]=n;
    }
}
void delete()
{    
    int n;
    if(front>rear)
    printf("queue is empty");
    else
    {
    n=queue[front];
    printf("deleted element is %d",queue[front]);
    front++;
    }
}
void display()
{
    if(front>rear)
    printf("queue is empty");
    else
    {
    printf("\nqueue elements are:\n");
    for(int i=rear;i>=front;i--)
    {
     printf("%d\n",queue[i]);
    }   
    }
}