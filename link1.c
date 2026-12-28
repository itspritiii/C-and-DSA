//WAP to create single linked list of n nodes and perform the following operations on it
//1.insert at specific position given by user
//2.delete at specific position given by user
//3.count nodes
//4.traverse the linked list
//5.exit
#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
void insert(struct node **head);
void delete(struct node **head);
void count(struct node *head);
void traverse(struct node *head);
int main()
{
    struct node *head=NULL;
    int choice;
    do
    {
        printf("\n1.Insert at specific position");
        printf("\n2.Delete at specific position");
        printf("\n3.Count nodes");
        printf("\n4.Traverse the linked list");
        printf("\n5.exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                insert(&head);
                break;
            case 2:
                delete(&head);
                break;
            case 3:
                count(head);
                break;
            case 4:
                traverse(head);
                break;
            default:
                printf("\nInvalid choice");
        }
    }while(choice!=5);
    return 0;
}
void insert(struct node **head)
{
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    printf("\nEnter the data: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    printf("\nEnter the position to insert the node: ");
    int pos;
    scanf("%d",&pos);
    if(pos==1)
    {
        newNode->next=*head;
        *head=newNode;
    }
    else
    {
        struct node *temp=*head;
        for(int i=1;i<pos-1 && temp!=NULL;i++)
        {
            temp=temp->next;
        }
        if(temp==NULL)
        {
            printf("\nPosition out of bounds");
            free(newNode);
        }
        else
        {
            newNode->next=temp->next;
            temp->next=newNode;
        }
    }
}
void delete(struct node **head)
{
    printf("\nEnter the position to delete the node: ");
    int pos;
    scanf("%d",&pos);
    if(*head==NULL)
    {
        printf("\nList is empty");
        return;
    }
    struct node *temp=*head;
    *head=(*head)->next;
    free(temp);
}
void count(struct node *head)
{
    int count=0;
    struct node *temp=head;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    printf("\nNumber of nodes: %d",count);
}
void traverse(struct node *head)
{
    if(head==NULL)
    {
        printf("\nList is empty");
        return;
    }
    struct node *temp=head;
    printf("\nLinked list: ");
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
