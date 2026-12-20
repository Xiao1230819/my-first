#include <stdio.h>
void bubble(int a[],int b) 
{
	int i,n,j,sum;
	
	for (i=0;i<b;i++)
		for(j=0;j<b-i-1;j++)
			if(a[j]>a[j+1])
				{
					sum=a[j];
					a[j]=a[j+1];
					a[j+1]=sum;
				}	
	for (i=0;i<b;i++)
		printf("%d\n",a[i]);
}
int main ()
{
    int a[]={12,2314,213,3423,434,534,521,34};
    bubble(a,8);

    return 0;
}
