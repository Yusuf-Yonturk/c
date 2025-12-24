#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char yusuf []="Yazilim Muhendisligine giris.";
    char dizi  [100]="";   // Hedef diziye mutlaka birşey yazmamız gerekiyor. C dilinin buglarından birtanesi, 'n' lerde hata veriyor.

    strncpy(dizi,yusuf,20); // Hedef dizi başa , Kopyalanan dizi sona yazılır.
                           // Belli bir karaktere kadar = 'n' str'n'cpy | strncpy(const_char1, const_char2, kacıncı karaktere kadar);
    printf("\n ");
    printf("%s",dizi);
    printf("\n");
}