#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *thatgoodone = "Tom";
    char thatscore = 100;
    
    printf("%d\n", 114514);
    printf("%.15f\n", 19.8E10);
    printf("%f\n", 19.8E-10);

    printf("%.15f\n", 1.0/7);
    printf("%.15f\n", (double)1.0/7);
    printf("%.15f\n", (double)1/7);

    printf("%.19f\n", 1.0/7);
    printf("%.19f\n", (double)1.0/7);
    printf("%.19f\n", (double)1/7);


    printf("%c\n", 'S');
    printf("%s\n", "我是你爹"); // 问题二：必须用小写 %s
    
    printf("%s is a good boy,%s scored %d in the exam.\n",thatgoodone,thatgoodone , thatscore); // 问题三：变量 thatsocre 未定义

    // //如何才能让1/7输出小数？
    // printf("%f\n",1.0/7.0); // 问题四：必须把1和7写成1.0和7.0？
    // //如何才能让1/7输出小数并控制输出小数位数为23位？
    // printf("%f\n",1); 

    printf("my favorite game is %s\n", "MineCraft");

    printf("\n");
    int cat = 10;
    int dog = 20;
    printf("cat + dog = %d\n", cat + dog);
    int ero = cat - dog;
    printf("cat - dog = ero = %d\n", ero);

    printf("Let me do it for you???\n");









    system("pause");

    return 0;
}