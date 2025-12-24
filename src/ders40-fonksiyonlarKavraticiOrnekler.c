#include <stdio.h>
#include <stdlib.h>
 /* Klavyeden girilen iki tamsayının toplamını,farkını,çarpımını,bölümünü hesaplayan 
 C programını fonksiyon kullanmadan ve fonksiyon kullanarak yazınız.*/

 
/*-------------------------------------------- Fonskiyon Kullanmadan --------------------------------------------

int main ()
{
    float a,b,sonuc;
    char t;
    printf("\n\t\t\t\t\t\tHesap Makinesine Hos Geldiniz!\n\n");
    printf("Lutfen 1. sayiyi giriniz : ");
    scanf("%f",&a);
    printf("Hangi Islemi Yapmak Istersiniz :   (+,-,*,/)\n");
    scanf(" %c",&t);
    printf("Lutfen 2. sayiyi giriniz :");
    scanf("%f",&b);

    if (t=='*' || t=='/' || t=='-' || t=='+')

    {
        switch (t)
        {
            case '+' : printf("%.4f + %.4f = %f",a,b,a+b);
            break;
            case '-' : printf("%f - %.4f = %.f",a,b,a-b);
            break;
            case '*' : printf("%.4f * %.4f = %f",a,b,a*b);
            break;
            case '/' : printf("%.4f / %.4f = %f",a,b,a/b);
            break;
        }
    }

    else 
    {
        printf("\n.\n.\n.\n.\n.\n.\n.\n.\n.\nHatali bir islem girdiniz!");
    }
}
*/
/*-------------------------------------------- Void Fonskiyon Kullanarak --------------------------------------------

void hesap(char y,float x,float z,float cikti)
{
    if (y=='*' || y=='/' || y=='-' || y=='+')

    {
        switch (y)
        {
            case '+' : cikti=x+z; printf("%.2f + %.2f = %.2f",x,z,cikti);
            break;
            case '-' : cikti=x-z; printf("%2f - %.2f = %.2f",x,z,cikti);
            break;
            case '*' : cikti=x*z; printf("%.2f * %.2f = %.2f",x,z,cikti);
            break;
            case '/' : cikti=x/z; printf("%.2f / %.2f = %.2f",x,z,cikti);
            break;
        }
    }
}


int main ()
{
    float a,b,sonuc;
    char t;
    printf("\n\t\t\t\t\t   Hesap Makinesine Hos Geldiniz!\n\n");
    printf("Lutfen 1. sayiyi giriniz : ");
    scanf("%f",&a);
    printf("Hangi Islemi Yapmak Istersiniz :   (+,-,*,/)\n");
    scanf(" %c",&t);
    if (t=='+'||t=='*'||t=='/'||t=='-')
    {
        printf("Lutfen 2. sayiyi giriniz :");
        scanf("%f",&b);
        hesap(t, a, b,sonuc);
    }
    else
    {
        
        printf("Hatali operator secimi!");
        exit(1);
    }
        return 0;
}
*/
/*-------------------------------------------- Float Fonskiyon Kullanarak --------------------------------------------

float hesap(float a,float b,char t)
{
    if (t=='*' || t=='/' || t=='-' || t=='+')

    {
        switch (t)
        {
            case '+' : return a+b;
            
            break;
            case '-' : return a-b;
            break;
            case '*' : return a*b;
            break;
            case '/' : return a/b; 
            break;
        }
    }

    else 
    {
        printf("\n.\n.\n.\n.\n.\n.\n.\n.\n.\nHatali bir islem girdiniz!");
    }
}


int main ()
{
    float a,b,sonuc;
    char t;
    printf("\n\t\t\t\t\t\tHesap Makinesine Hos Geldiniz!\n\n");
    printf("Lutfen 1. sayiyi giriniz : ");
    scanf("%f",&a);
    printf("Hangi Islemi Yapmak Istersiniz :   (+,-,*,/)\n");
    scanf(" %c",&t);
    printf("Lutfen 2. sayiyi giriniz :");
    scanf("%f",&b);
    printf("Islem : %.2f %c %.2f = %.2f",a,t,b,hesap(a,b,t));

    return 0;
}
*/
