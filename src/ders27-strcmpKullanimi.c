#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ASCI degerlerini karsilastirir.
int main ()
{
    int sonuc;
    char yusuf[100] ="abcdef";
    char ahmet[100] ="ABCDEF";

    sonuc=strcmp(yusuf,ahmet);
    printf("\n");

    if (sonuc < 0)
    {
        printf("Yusuf Ahmet'ten kucuktur.");
    }
    else if (sonuc > 0)
    {
        printf("Yusuf Ahmet'ten buyuktur.");
    }
    else 
    {
        printf("Yusuf Ahmet'le esdegerdır.");
    }
    printf("\n");
}