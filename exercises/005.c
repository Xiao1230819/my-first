# include <stdio.h>
int removeDuplicates(int x[], int len)
{
    int i,n=1;
    for (i=1;i<len;i++)
        if(x[i]!=x[n-1])
            {x[n]=x[i];
            n++;}

    return n;

}
int main()
{
    int a[]={12,13,2343,45,5,4,3,41212,5,5},i;

    int c=removeDuplicates(a,10);

    for (i=0;i<c;i++)
        printf("%d ",a[i]);

    return 0;
}