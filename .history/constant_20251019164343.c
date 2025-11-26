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

    //如何才能让1/7输出小数？
    printf("%f\n",1.0/7.0); // 问题四：必须把1和7写成1.0和7.0？

    system("pause"); // 问题一：必须放在 return 之前？
    //how to pause the output window22

    return 0;
}