#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char dizi1 [100];
    char dizi2 [100];
    int a;

    printf("Lutfen birlestirmek istediginiz 1. sozcugu giriniz : ");
    scanf("%s",&dizi1);

    printf("Lutfen birlestirmek istediginiz 2. sozcugu giriniz : ");
    scanf("%s",&dizi2);

    printf("Sozcugun ne kadarini birlestirmek istiyorsunuz : ");
    scanf("%d",&a);

    printf("%s",strncat(dizi1,dizi2,a));

}   