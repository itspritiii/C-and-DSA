//swap two integer using pointers which is allocated using DMA
#include<stdio.h>
#include<stdlib.h>
void swap(int *n1,int *n2){
int t;
t=*n1;
*n1=*n2;
*n2=t;
}
int main(){

    int *n1, *n2;
    n1=(int*)malloc(sizeof(int));
    n2=(int*)malloc(sizeof(int));
    printf("enter two number that we have to swap");
    scanf("%d %d",n1,n2);
    printf("number before swaping: n1 = %d , n2= %d",*n1,*n2);
    swap(n1,n2);
    printf("number after swaping: n1 = %d , n2= %d",*n1,*n2);
    free(n1);
    free(n2);
    return 0;
}