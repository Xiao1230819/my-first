//函数反转数组
# include <stdio.h>
void reverseArray(int x[], int len)
{
    int t,i;

    for (i=0;i<len/2;i++)
        {
            t=x[i];
            x[i]=x[len-1-i];
            x[len-1-i]=t;
        }

}
int main()
{
    int a[]={12,13,2343,45,5,4,3,41212,5,5},i;

    reverseArray(a,10);

    for (i=0;i<10;i++)
        printf("%d\n",a[i]);

    return 0;
}