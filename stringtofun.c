#include<stdio.h>
#include<string.h>
void revstring( char input[], output[]);
int main()
{
 	char str[50],revstr[50];
  	printf("Enter the string to be reversed : ");
	 scanf("%s",str);
                revstring(str, revstr);
	printf("\nOutput String : %s",revstr);
 	return 0;
}
void revstring( char input[], output[])
{
  int i=0,j=0, k;
k=strl;en(input)-1;
 for(i=k;i>=0;i--)
	 {
 		output[j]=input[i];
 		j++;
 	}
 	output[j]='\0';
  	return 0;
}