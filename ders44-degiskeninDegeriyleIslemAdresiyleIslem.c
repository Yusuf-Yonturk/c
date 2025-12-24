#include <stdio.h>
#include <stdlib.h>
/*-------------------------------------------- Int Fonskiyon Kullanarak --------------------------------------------*/
int usalma(int alt,int ust,int sonuc)
{
    sonuc = 1;
    for (int i = 0;i < ust;i++)
    {
        sonuc *= alt;
    }
    return sonuc;
}

int main ()
{
    int x,y,sonuc;
    printf("Us Alma Programina Hosgeldiniz!\n");
    printf("Lutfen taban sayiyi giriniz : ");
    scanf("%d",&x);
    printf("Lutfen ust sayiyi giriniz : ");
    scanf("%d",&y);
    sonuc = usalma(x,y,sonuc);
    printf("%d",sonuc);
    
}
/*-------------------------------------------- Degiskenin Adresiyle İslem --------------------------------------------*/
/*-------------------------------------------- Void Fonskiyon Kullanarak --------------------------------------------

void usalma(int alt,int ust,int *sonuc)
{
    *sonuc = 1;
    for (int i = 0;i < ust;i++)
    {
        *sonuc *= alt;

    }
}

int main ()
{
    int x,y,sonuc;
    printf("Us Alma Programina Hosgeldiniz!\n");
    printf("Lutfen taban sayiyi giriniz : ");
    scanf("%d",&x);
    printf("Lutfen ust sayiyi giriniz : ");
    scanf("%d",&y);
    usalma(x,y,&sonuc);
    printf("%d",sonuc);
    
}
*/