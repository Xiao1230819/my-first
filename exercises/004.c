//快慢指针，一读一写
# include <stdio.h>
int removeElement(int x[], int len)
{
    int i,n=0,j;
    for (i=0;i<len;i++)
        if(x[i]!=0)
            {x[n]=x[i];
            n++;}
    //for (j=n+1;j<len;j++)
       // x[j]=0;

    return n;

}
int main()
{
    int a[]={12,13,2343,45,5,4,3,41212,5,5},i;

    int c=removeElement(a,10);

    for (i=0;i<c;i++)
    printf("%d ",a[i]);
}