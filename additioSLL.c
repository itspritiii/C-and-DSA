#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node *createLL(int data){
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=data;
    newNode->next=NULL;
    return newNode;
}
struct node *addnodes(struct node *head, int data){
    struct node *newNode=createLL(data);
    if(head==NULL){
        head=newNode;
    }
    else{
        struct node *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
    }
    return head;

}
void display(struct node *head){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
 struct node *reverseLL(struct node *head){
    struct node *prev=NULL;
    struct node *current=head;
    struct node *next=NULL;
    while(current!=NULL){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    head=prev;
    return head;
}
struct node *additionSLL(struct node *head1, struct node *head2){
    struct node *result=NULL;
    struct node *temp1=head1;
    struct node *temp2=head2;
    int carry=0;
    int sum=0;
    while(temp1||temp2){
        sum=carry+(temp1?temp1->data:0)+(temp2?temp2->data:0);
        carry=sum/10;
        sum=sum%10;
        result=addnodes(result,sum);
        if(temp1) temp1=temp1->next;
        if(temp2) temp2=temp2->next;
    }
    if(carry>0){
        result=addnodes(result,carry);
    }
    return result;
}
int main
