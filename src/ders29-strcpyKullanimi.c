#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char yusuf []="Yazilim Muhendisligine giris.";
    char dizi  [100];

    strcpy(dizi,yusuf); // Hedef dizi başa , Kopyalanan dizi sona yazılır.
    printf("\n");
    printf("%s",dizi);
    printf("\n");
}