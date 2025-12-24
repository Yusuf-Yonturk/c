#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char dizi[]="Yazilim";
    printf("\nKarakter dizisinin boyu : %d\n",strlen(dizi)); // strlen()  \0 ı almaz.
    printf("\nKarakter dizisinin boyu : %d\n",sizeof(dizi)); // sizeof()  \0 ı alır.
    
}
