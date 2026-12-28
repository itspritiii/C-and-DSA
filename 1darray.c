#include<stdio.h>
#include<string.h>
int Lsearch(int  ArrayElement[], int key, int ArraySize)
	{
			int i ;
			for (i=0;i<ArraySize;i++)
				if (ArrayElement[i]==key)
			    return (i) ;
			    return (-1);
	}
	