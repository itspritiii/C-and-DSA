#include<stdio.h>
void insert(int ar[],int *n,int e,int p){
    for (int i = *n; i > p; i--) {
        ar[i] = ar[i - 1];
    }
    ar[p] =e;
    (*n)++;
}
void delete(int ar[],int *n,int p){
    for (int i = p; i < *n - 1; i++) {
        ar[i] = ar[i + 1];
    } 
    (*n)--;
}
void linearsearch(int ar[],int n,int e){
    for(int i=0;i<n;i++){
        if(ar[i]==e){
            printf("element found at position :  %d\n",i);
        }
    }
    printf("element not found\n");
}
void transverse(int ar[], int n){
    printf("Elements in the array are: ");
    for(int i=0;i<n;i++){
        printf("%d ",ar[i]);
    }
    printf("\n");
}
int main(){
    int ar[100],n,ch,e,p;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    printf("enter the element in the array:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);

    }
    printf("----MENU----");
    printf("\n1.INSERT\n2.DELETE\n3. LINEAR SEARCH\n4.TRANSVERSE\n5.EXIT\n");
    printf("enter your choice");
    scanf("%d",&ch); 
    switch (ch){
        case 1:
            printf("Enter the element to be inserted: ");
            scanf("%d", &e);
            printf("Enter the position where the element is to be inserted: ");
            scanf("%d", &p);
            insert(ar, &n, e, p);
            for (int i = 0; i < n; i++) {
                printf("%d ", ar[i]);
            }
            printf("\n");
            break;
    
        case 2:
            printf("Enter the position of the element to be deleted: ");
            scanf("%d", &p);
            delete(ar, &n, p);
            for (int i = 0; i < n; i++) {
                printf("%d ", ar[i]);
            }
            printf("\n");
            break;
        case 3:
            printf("enter the element to be searched:");
            scanf("%d",&e);
            linearsearch(ar,n,e);
            break;
        case 4:
            transverse(ar,n);
            break;
        case 5:
            break;
        default:
        printf("invalid option");
    }
    return 0;
}