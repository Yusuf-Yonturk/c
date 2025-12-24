#include <stdio.h>
#include <stdlib.h>

int main () {

    int sayi01;
    float sayi02;
    char basharf;

    printf("Lutfen ilk sayiyi giriniz : ");
    scanf("%d",&sayi01);

    printf("\nLutfen ikinci sayiyi giriniz : ");
    scanf("%f",&sayi02);

    printf("Lutfen isminizin bas harfini giriniz : ");
    scanf(" %c",&basharf);

    printf("Ilk sayi : %d . Ikinci sayi : %f . Isminizin bas harfi %c dir.",sayi01,sayi02,basharf);

    
    return 0;
}