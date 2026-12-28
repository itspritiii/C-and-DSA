// WAP to add two distance given in km and m using structure

#include<stdio.h>
struct distance
{
    int km,m;
}d1,d2;
int main()
{
    printf("enter the distance in km and m:");
    scanf("%d%d",&d1.km,&d1.m);
    printf("enter the second distance in km and m:");
    scanf("%d%d",&d2.km,&d2.m);
    int addkm ,addm;
    addkm=d1.km+d2.km;
    addm=d1.m+d2.m;
    if(addm>=1000)
    {
     addm=addm-1000;
     ++addkm;
     printf("the addition of 2 distance is: %d kilometer %d meter\n",addkm,addm);
     return 0;
    }
}


//WAP to add two time values in hours , minutes,seconds using structures
/*
#include<stdio.h>
struct time
{
    int hour;
    int min;
    int sec;
}t1,t2;
int main()
{
    printf("enter the first time in hours,minutes,seconds:");
    scanf("%d%d%d",&t1.hour,&t1.min,&t1.sec);
    printf("enter the second time in hours, minutes,seconds:");
    scanf("%d%d%d",&t2.hour,&t2.min,&t2.sec);
    int addh,addm,adds;
    addh=t1.hour+t2.hour;
    addm=t1.min+t2.min;
    adds=t1.sec+t2.sec;
    if(adds>=60)
    {
        adds=adds-60;
        ++addm;
    }
    if(addm>=60)
    {
        addm=addm-60;
        ++addh;
    }
    printf("the time after addition is : %d hours %d minutes %dseconds",addh,addm,adds);
    return 0;
}
*/

//WAP to display the detail n number of books with the detail
/*
#include<stdio.h>
struct BOOK
{
char name[100];
char author[100];
char publisher[100];
int price;
int edition;
};
int main()
{
    struct BOOK b[5];
    for(int i=0;i<5;i++)
    {
    printf("enter the name of the book:\n");
    scanf(" %[^\n]",b[i].name);
    printf("enter the author name:\n");
    scanf(" %[^\n]",b[i].author);
    printf("enter the publisher name:\n");
    scanf(" %[^\n]",b[i].publisher);
    printf("enter the price of the book:\n");
    scanf("%d",&b[i].price);
    printf("enter the edition of the book:\n");
    scanf("%d",&b[i].edition);
    }
    for(int i=0;i<5;i++){
    printf("Detail of the books:");
    printf("The name of the book: %s\n",b[i].name);
    printf("The author name is: %s\n",b[i].author);
    printf("The name of the publisher: %s\n",b[i].publisher);
    printf("The price of the book is: %d\n",b[i].price);
    printf("The edition of the book is: %d\n",b[i].edition);
    }
    return 0;
}*/