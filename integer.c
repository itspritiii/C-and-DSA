#include<stdio.h>
int main()
{
    int a,b,ADDMIDDLE(int);
    printf("Enter integers: ");
    scanf("%d",&a);
    b=ADDMIDDLE(a);
    printf("The output is %d", b);
}
int ADDMIDDLE(int a)
{
    if(a>0)
   {
    int d;
    if(a>0&&a<100)
     {
        return-1;
     }
            if(a>99&&a<1000)
            {
                d=(a%100)/10;
                return d;
            }
                if(a>999&&a<10000)
                {
                    d=((a%1000)/100)+((a%100)/10);
                    return d;
                }
                    if(a>9999&&a<100000)
                    {
                        d=((a%10000)/1000)+((a%1000)/100)+((a%100)/10);
                        return d;
                    }
                        if(a>99999&&a<1000000)
                        {
                            d=((a%100000)/10000)+((a%10000)/1000)+((a%1000)/100)+((a%100)/10);
                            return d;
                        }
                            if(a>999999&&a<10000000)
                            {
                                d=((a%1000000)/100000)+((a%100000)/10000)+((a%10000)/1000)+((a%1000)/100)+((a%100)/10);
                                return d;
                            }   
    }
else
{
    printf("Invalid input");
}

}
