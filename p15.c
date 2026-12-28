//wap to add two distance structures
#include<stdio.h>
struct distance
{
    int feet;
    int inch;
}d1,d2;
int main()
{
int addfeet,addinch;
printf("Enter the first distance in feet and inch: ");
scanf("%d%d",&d1.feet,&d1.inch);
printf("Enter the second distance in feet and inch: ");
scanf("%d%d",&d2.feet,&d2.inch);
addfeet=d1.feet+d2.feet;
addinch=d1.inch+d2.inch;
if(addinch>=12)
{
    addfeet++;
    addinch-=12;
}
printf("The sum of the two distances is %d feet and %d inches.\n", addfeet, addinch);
return 0;
}
