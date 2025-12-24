#include <stdio.h>
#include <stdlib.h>

int main ()
{
    char a[]="Merhaba!";

    printf("%s\n\n",a);

    char kullanici [100];
    printf("Adiniz : ");
    scanf("%s",&kullanici);

    printf("\nMerhaba, %s\n",kullanici);

}