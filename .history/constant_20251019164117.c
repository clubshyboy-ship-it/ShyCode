#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *thatgoodone = "Tom";
    char thatscore = 100;
    
    printf("%d\n", 114514);
    printf("%f\n", 19.8199);
    printf("%c\n", 'S');
    printf("%s\n", "我是你爹"); // 问题二：必须用小写 %s
    
    printf("%s is a good boy,%s scored %d in the exam.\n",thatgoodone,thatgoodone , thatscore); // 问题三：变量 thatsocre 未定义

    printf("%f\n",3/2); // 问题四：3/2 是整数除法，结果为1，强制转换为浮点数输出为1.000000

    system("pause"); // 问题一：必须放在 return 之前？
    //how to pause the output window22

    return 0;
}