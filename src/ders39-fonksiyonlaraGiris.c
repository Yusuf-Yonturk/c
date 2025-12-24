#include <stdio.h>
#include <stdlib.h>
/*-------------------------------------------- Fonksiyon kullanmadan --------------------------------------------
int main ()
{
    int x;
    printf("\n\t\t\t\t\t\tTek mi, Cift mi ? Programina Hos Geldiniz !\n\n");
    printf("Lutfen bir sayi giriniz : ");
    scanf("%d",&x);

    printf("\n");

    if (x %2 == 0)
    {
        printf("%d sayisi bir cift sayidir.",x);
    }

    else 
    {
        printf("%d sayisi bir tek sayidir.",x);
    }
    
    printf("\n");


}
*/
/*-------------------------------------------- Void Fonskiyonuyla --------------------------------------------
void tekmiciftmi(int yusuf) // Geriye değer döndürmeyen fonksiyonlara void fonksiyonlar diyoruz.
{
    if(yusuf % 2==0)
    {
        printf("%d sayisi cift sayidir.",yusuf);
    }
    else
    {
        printf("%d sayisi tek sayidir.",yusuf);
    }
}

int main ()
{
    int x;
    printf("\n\t\t\t\t\t\tTek mi, Cift mi ? Programina Hos Geldiniz !\n\n");
    printf("Lutfen bir sayi giriniz : ");
    scanf("%d",&x);
    tekmiciftmi(x);
    
    return 0;

}
*/
/*-------------------------------------------- İnt Fonskiyonuyla --------------------------------------------
int tekmiciftmi(int yusuf) 
{
    if(yusuf % 2==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main ()
{
    int x,sonuc;
    printf("\n\t\t\t\t\t\tTek mi, Cift mi ? Programina Hos Geldiniz !\n\n");
    printf("Lutfen bir sayi giriniz : ");
    scanf("%d",&x);
    tekmiciftmi(x);
    sonuc=tekmiciftmi(x);
    printf("\n");

    if (sonuc == 1)
    {
        printf("%d sayisi bir cift sayidir.",x);
    }

    else 
    {
        printf("%d sayisi bir tek sayidir.",x);
    }
    
    printf("\n");
    return 0;
    
}
*/