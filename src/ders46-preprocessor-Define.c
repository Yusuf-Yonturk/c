#include <stdio.h>
#include <stdlib.h>
#define PI 3.14                // Object-Like-Macro
#define circleArea(r) (PI*r*r) //Function-Like-Macro

int main ()
{
    float yaricap;
    printf("Lutfen dairenin yaricapini giriniz : ");
    scanf("%f",&yaricap);
    printf("Dairenin alani : %.2f birimdir.",circleArea(yaricap));

}