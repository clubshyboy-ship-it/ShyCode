#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("%d\n", 114514);
    printf("%f\n", 19.8199);
    printf("%c\n", 'S');
    printf("%s\n", "我是你爹"); // 问题二：必须用小写 %s

    system("pause"); // 问题一：必须放在 return 之前？
    //how to pause the output window22

    return 0;
}