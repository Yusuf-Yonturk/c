#include <stdio.h>
#include <stdlib.h>
/*
int fonk1 (int n)
{
    int r = n*n;
}

int main ()
{
    int x = 4, c;

    c = fonk1(x);
    printf("%d",c);
}
*/
/*-------------------------------------------- Degiskenin Adresiyle İslem --------------------------------------------
//--------------------------------------------------- ANA TASLAK ---------------------------------------------------
void fonk2 (int n,int *res)
{
    *res = n*n;
}

int main ()
{
    int x =4;

    int b;

    fonk2(x,&b);

    printf("%d",b);
}
*/
/*-------------------------------------------- Int Fonskiyon Kullanarak --------------------------------------------*/
/*---------------------------------------------------- Adressiz ----------------------------------------------------

int kare(int sayi1)
{
    int sonuc = sayi1*sayi1;
    return sonuc;
}

int main ()
{
    int x=4,karesi;

    karesi=kare(x);
    printf("%d",karesi);
    return 0;
}
*/
/*---------------------------------------------------- Adresli ----------------------------------------------------

int kare(int *sayi1,int *sonuc)
{
    *sonuc = *sayi1**sayi1;
}

int main ()
{
    int x=4,karesi;

    kare(&x,&karesi);
    printf("%d",karesi);
    return 0;
}
*/
/*-------------------------------------------- Void Fonskiyon Kullanarak --------------------------------------------*/
/*---------------------------------------------------- Adressiz ----------------------------------------------------

void kare(int sayi1)
{
    int sonuc = sayi1*sayi1;
    printf("%d",sonuc);
}

int main ()
{
    int x=4,karesi;

    kare(x);
    return 0;
}
*/
/*---------------------------------------------------- Adresli ----------------------------------------------------

void kare(int *sayi1,int *sonuc)
{
    *sonuc = *sayi1**sayi1;
}

int main ()
{
    int x=4,karesi;

    kare(&x,&karesi);
    printf("%d",karesi);
    return 0;
}
*/