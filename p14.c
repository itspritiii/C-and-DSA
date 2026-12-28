//wap to calculate electricity bill of consumer according to the following criteria
#include<stdio.h>
int main()
{
int unit;
int bill;
printf("Enter the electricity bill in units consumed:");
scanf("%d",&unit);
if(unit<=40)
{
    bill=unit*0.5;
    printf("electricity bill is:%d",bill);
}
if(unit>40 && unit<=80)
{
    bill=40*0.5+(unit-40)*1.2;
    printf("electricity bill is:%d",bill);
}
if(unit>80 && unit<=200)
{
    bill=40*0.5+40*1.2+(unit-80)*2.2;
    printf("electricity bill is:%d ",bill);
}
if(unit>200)
{
    bill=40*0.5+40*1.2+120*2.2+(unit-200)*3.0;
    printf("electricity bill is:%d",bill);
}
return 0;
}