//函数查找数组最大最小值
# include <stdio.h>
void findMinMax(int x[], int len, int *min, int *max)
{
    int i;
    *min=*max=x[0];
    for (i=0;i<len;i++)
        {if (x[i]>*max)
            *max=x[i];
        if (x[i]<*min)
            *min=x[i];
        }
                  
}
int main()
{
    int a[]={12,13,2343,45,5,4,3,41212,5,5},min,max;

    findMinMax(a,10,&min,&max);

    printf("最小值为:%d\n",min);
    printf("最大值为:%d\n",max);

    return 0;

}