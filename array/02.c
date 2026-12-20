//    数组反转（原地）（基础→进阶）

# include <stdio.h>

void fz(int *x,int y)
{
    
    int i=0;
    int t=0;
    int r= y-1;
    while (i < r)
    {
        t=x[i];
        x[i]=x[r];
        x[r]=t;
        i++;r--;
    }


}

int main ()
{
    int B[8]={};

    int i=0;

    while (i<8)
        {
            scanf("%d",&B[i]);

            i++;
        }
    
    fz(B,8);
    for (i=0;i<8;i++)
        printf("%d\n",B[i]);
    

    
}