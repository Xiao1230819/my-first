#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
int divide(int a, int b) { return a / b; }

int main()
{
    int a, b, e;

    while (1)
    {
        printf("\n输入-1结束程序\n");
        printf("1:加法运算\n");
        printf("2:减法运算\n");
        printf("3:乘法运算\n");
        printf("4:除法运算\n");
        printf("请选择运算方式:\n");

        // 1. 检测菜单输入
        if (scanf("%d", &e) != 1) 
        {
            while (getchar() != '\n'); // 清理缓冲区
            printf("输入格式错误，请重新输入数字！\n");
            continue; // 跳回 while 开头重新开始
        }

        // 2. 判断是否退出
        if (e == -1)
        {
            break; // 跳出 while，结束程序
        }

        // 3. 进入分支
        switch (e)
        {
            case 1:
                printf("你选择的是加法运算,请输入两个数字用逗号隔开\n");
                if (scanf("%d,%d", &a, &b) != 2) { // 检测输入
                    while (getchar() != '\n');
                    printf("输入格式错误，回到主菜单\n");
                    break; // 跳出 switch
                }
                printf("%d+%d=%d\n", a, b, add(a, b));
                break;

            case 2:
                printf("你选择的是减法运算,请输入两个数字用逗号隔开\n");
                if (scanf("%d,%d", &a, &b) != 2) {
                    while (getchar() != '\n');
                    printf("输入格式错误，回到主菜单\n");
                    break;
                }
                printf("%d-%d=%d\n", a, b, subtract(a, b));
                break;

            case 3:
                printf("你选择的是乘法运算,请输入两个数字用逗号隔开\n");
                if (scanf("%d,%d", &a, &b) != 2) {
                    while (getchar() != '\n');
                    printf("输入格式错误，回到主菜单\n");
                    break;
                }
                printf("%d*%d=%d\n", a, b, multiply(a, b));
                break;

            case 4:
                printf("你选择的是除法运算,请输入两个数字用逗号隔开\n");
                if (scanf("%d,%d", &a, &b) != 2) {
                    while (getchar() != '\n');
                    printf("输入格式错误，回到主菜单\n");
                    break;
                }
                
                if (b == 0) {
                    printf("除数不能为0\n");
                } else {
                    printf("%d/%d=%d\n", a, b, divide(a, b));
                }
                break;

            default:
                printf("无效输入，请输入 1-4 之间的数字\n");
                break;
        }
    }

    printf("程序结束\n");
    return 0; // 放在最后，安全退出
}
