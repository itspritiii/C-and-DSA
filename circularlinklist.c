//Write a program to create a circular linked list and display the elements of the list.
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node *head;
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    printf("Enter the data for the first node: ");
    head = (struct node*)malloc(sizeof(struct node));
    scanf("%d", &head->data);
    head->next = head;
    struct node *temp = head;
    for(int i=1; i<n; i++)
    {
        struct node *newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data for node %d: ", i+1);
        scanf("%d", &newNode->data);
        newNode->next = head;
        temp->next = newNode;
        temp = newNode;
    }
    printf("The circular linked list is: ");
    temp = head;
    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
    return 0;
}