#include <stdio.h>
#include <stdlib.h>

int main ()
{
    float a,b;
    char op;

    printf("Lutfen operator seciniz : |  (+),(-),(/),(*)  |\n");
    scanf("%c",&op);
    if (op == '+' || op == '-' || op == '/' || op == '*')
    {

    printf("\nLutfen 2 adet sayi giriniz : \n");
    scanf("%f%f",&a,&b);

    switch (op)
    {
        case '+' :printf("%.2f + %.2f = %.2f",a,b,a+b);
        break;
        case '-' :printf("%.2f - %.2f = %.2f",a,b,a-b);
        break;
        case '/' :printf("%.2f / %.2f = %.2f",a,b,a/b);
        break;
        case '*' :printf("%.2f x %.2f = %.2f",a,b,a*b);
        break;
        default :printf("Hatali islem yaptiniz!");
        break;
    }

    }

    else 
    {
        printf("Gecersiz operator secimi!");
        
    }
}