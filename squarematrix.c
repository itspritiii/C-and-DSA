#include<stdio.h>
void nonzeroelement(int ar[10][10],int m,int n){
    int count=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(ar[i][j]!=0){
                count++;
            }
        }
    }
    printf("number of non zero elements in the matrix is : %d\n",count);
}
void uppertriangular(int ar[10][10],int m,int n){
    printf("upper triangular matrix is :\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i<=j){
                printf("%d ",ar[i][j]);
            }
            else{
                printf("0 ");
            }
        }
        printf("\n");
    }
    
}
void displayelment(int ar[10][10],int m,int n){
    printf("elements above the diagonal are :\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i<j){
                printf("%d ",ar[i][j]);
            }
        }
    }
    printf("\n");
    printf("elements below the diagonal are :\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i>j){
                printf("%d ",ar[i][j]);
            }
        }
    }
    printf("\n");
}
int main(){
    int ar[10][10],m,n;
    printf("enter the number of rows and columns in the matrix :");
    scanf("%d %d",&m,&n);
    printf("enter the elements in the matrix :\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&ar[i][j]);
        }
    }
    nonzeroelement(ar,m,n);
    uppertriangular(ar,m,n);
    displayelment(ar,m,n);

}