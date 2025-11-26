#include<stdio.h>

int main()
{
    //定义区域
    const double p = 3.14115926;
    int r;
    double peri;
    double area;

    //提示与接受外部输入
    printf("input the radius of circle:" );
    scanf("%d", &r);
   //内部计算部分
    peri = 2*p*r;
    area = p*r*r;
    // 输出结果
    printf("圆的面积为%.4f",area);
    printf("\n圆的周长为%.4f",peri);

//结束程序
    return 0;
}



