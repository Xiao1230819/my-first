//数组

//  数组求和与最大值（基础）

# include <stdio.h>

int max(int x,int y)
{
    if (x>=y)
        return x;
    else
        return y;
}

int main ()
{
    int  A[10] ={};
    
    int n=0;
    int a=0;
    int i=0;
    int c=0;

    while(n<10)
         {scanf("%d",&A[n]);
         n++;}

    int len = sizeof(A) / sizeof(A[0]);
    
    for(;i<len;i++)
    {
          a+=A[i];

          c=max(c,A[i]);
    
    }

    printf("%d\n",a);
    printf("%d\n",c);

    return 0;
}