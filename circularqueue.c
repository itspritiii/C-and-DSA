#include<stdio.h>
#include<conio.h>
#define MAX 10
int cq[MAX];
int rear=-1,front=-1;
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
    if((rear+1)%MAX==front)
    printf("\nqueue is overflow");
    else
    {
        printf("enter the elment to be inserted");
        scanf("%d",&n);
        if(rear==-1 && front==-1)
        rear=front=0;
        else
          rear=(rear+1)%MAX;
          cq[rear]=n;
    }
}
void delete()
{ 
    int n;
    if(rear==-1 && front==-1)
    printf("queue is empty");
    else
    {
      n=cq[front];
      if(front==rear)
      {
        front=rear=-1;
      }
      else
      {
        front=(front+1)%MAX;
      }
      printf("deleted element is %d",n);
    }
}
void display()
{
    if(rear==-1 && front==-1)
    printf("queue is empty");
    else
    {  
        int i;
        printf("elements are:\n");
        for(i=front;i!=rear;i=(i+1)%MAX)
        {
            printf("%d\n",cq[i]);
        }
        printf("%d\n",cq[i]);
    }
}