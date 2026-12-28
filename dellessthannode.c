//WAP a program to delete a node that has elements less than given element from single linked list and it takes head pointer and element as arguments

#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
 void deleteLessThan(struct node **head, int element){
    struct node *temp = *head;
    struct node *prev = NULL;
    while(temp != NULL){
        if(temp->data < element){
            if(prev == NULL){
                *head = temp->next;
                free(temp);
                temp = *head;
            }
            else{
                prev->next = temp->next;
                free(temp);
                temp = prev->next;
            }
        }
        else{
            prev = temp;
            temp = temp->next;
        }
    }
 }
 int main()
{
    struct node *head;
    head = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data for the first node: ");
    scanf("%d", &head->data);
    head->next = NULL;
    struct node *temp = head;
    int n;
    printf("Enter the number of nodes to be created: ");
    scanf("%d", &n);
    for(int i=0; i<n; i++){
        struct node *newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data for node %d: ", i+2);
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        temp->next = newNode;
        temp = newNode;
    }
    int element;
    printf("enter the element to delete nodes less than:");
    scanf("%d",&element);
    deleteLessThan(&head, element);
    printf("The linked list after deleting nodes less than %d is: ", element);
    temp = head;
    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}