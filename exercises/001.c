//函数遍历数组

# include <stdio.h>
void bubble(int x[],int i)
{
    int n;
    for (n=0;n<i;n++)
        printf("%d\n",x[n]);
}
int main ()
{
    int a[5]={12,2134,3243,5,34};

    bubble(a,5);

    return 0;
         
}