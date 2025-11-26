#include<stdio.h>
int main()
{
    const double p = 3.14115926;
    int r;
    double peri;
    double area;




    printf("input the radius of circle:" );
    scanf("%d", &r);







    peri = 2*p*r;
    area = p*r*r;

    printf("圆的面积为%.4f",peri);
    printf("\n圆的周长为%.4f",area);


    return 0;
}



  //define 4 variables  