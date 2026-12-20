# include <stdio.h>
int main ()
 {
    int A[10]={};
    int i=0;
    int target;

    for (;i<10;i++)
        scanf("%d",&A[i]);

    i=0;

    for (;i<10;i++)
        if (A[i]==target)
        {
        printf("%d\n",A[i]);
        }

}