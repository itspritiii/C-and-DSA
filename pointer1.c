#include <stdio.h>
int main()
{
int *p, sum, i;
int x[5] = {5,9,6,2,7};
i = 0; p = x;
printf("Element Value address\n\n");
while(i<5)
{
   printf(" x[%d] %d %d\n",i, *p, p);
   sum = sum + *p;
    i++; p++;
}
printf("\n Sum = %d\n", sum);
printf("\n &x[0] = %d\n", &x[0]);
printf("\n p = %d\n", p);
}
