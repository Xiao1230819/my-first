#include <stdio.h>
 
int add(int a,int b)
 {
 	return a+b;
 }
 
int subtract(int a,int b)
{
 	return a-b;
}

int multiply(int a,int b)
{
    return a*b;
}

int divide(int a,int b)
{
 	return a/b;
}

int main()
{
	int a,b,e;
	while (1)
	{
		printf("输入-1结束程序\n");
	    printf("1:加法运算\n"); 
		printf("2:减法运算\n");
		printf("3:乘法运算\n");
		printf("4:除法运算\n");
		printf("请选择运算方式:\n");
		scanf("%d",&e);
		
		if (e == -1)
        {
        break;   
	    }   // 跳出 while
	switch (e)
	    {   
        
		case 1:
			printf("你选择的是加法运算,请输入两个数字用空格隔开\n");
			scanf("%d %d",&a,&b);
			printf("%d+%d=%d\n",a,b,add(a,b));
			break;
		
		case 2:	
		    printf("你选择的是减法运算,请输入两个数字用逗号隔开\n");
			scanf("%d %d",&a,&b);
			printf("%d-%d=%d\n",a,b,subtract(a,b));
			break;
			
		case 3:	
		    printf("你选择的是乘法运算,请输入两个数字用逗号隔开\n");
			scanf("%d %d",&a,&b);
			printf("%d*%d=%d\n",a,b,multiply(a,b));
			break;
			
		case 4:	
			{
		    printf("你选择的是除法运算,请输入两个数字用逗号隔开\n");
			scanf("%d %d",&a,&b); 
			if (b == 0)
            {
            printf("除数不能为0\n");
            break;
            }
            else{
			printf("%d/%d=%d\n",a,b,divide(a,b));
			break;
		    }}
			
		default:
			printf("无效输入");
			break;
	}

	}
	return 0;
	}

