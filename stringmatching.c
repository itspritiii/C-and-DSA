/*#include<stdio.h>
int main(){
     char str[20];
     printf("enter the string");
     scanf("%s",str);
    if(str[0]=='a'&& str[1]=='b'&& str[2]=='a'&& str[3]=='b' && str[4]=='c')
    {
        printf("string matches the pattern");
    }
    else
    {
        printf("string does not match the pattern");
    }
    return 0;
}*/
#include<stdio.h>
#include<stdlib.h>
struct node{
    char data;
    struct node *next;
}; struct node *head;
void stringmatching(struct node *head, char *pattern){
    struct node *temp = head;
    int i = 0;
    while(temp != NULL && pattern[i] != '\0'){
        if(temp->data == pattern[i]){
            i++;
        }
        else{
            break;
        }
        temp = temp->next;
    }
    if(pattern[i] == '\0'){
        printf("string matches the pattern\n");
    }
    else{
        printf("string does not match the pattern\n");
    }
}
int main()
{
    head=(struct node*)malloc(sizeof(struct node));
    printf("Enter the string for the first node: ");
    scanf(" %c", &head->data);
    head->next = NULL;
    int n;
    printf("Enter the number of nodes to be created: ");
    scanf("%d", &n);
    struct node *temp = head;
    for(int i=0; i<n; i++){
        struct node *newNode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data for node %d: ", i+2);
        scanf(" %c", &newNode->data);
        newNode->next = NULL;
        temp->next = newNode;
        temp = newNode;
    }
    char pattern[] = "ababc";
    stringmatching(head, pattern);
    return 0;
}