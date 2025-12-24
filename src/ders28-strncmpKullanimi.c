#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ASCI degerlerini karsilastirir.
//Belli bir karaktere kadar = 'n' str'n'cmp | strncmp(const_char1, const_char2, kacıncı karaktere kadar);
int main ()
{
    int sonuc;
    char yusuf[100] ="abcdef";
    char ahmet[100] ="ABCDEF";

    sonuc=strncmp(yusuf,ahmet,4);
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