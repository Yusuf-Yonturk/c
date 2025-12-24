#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char dizi [100];

    strcpy(dizi,"\nYazilim ");

    strcat(dizi,"Muhendisligi");

    strcat(dizi," gelecegin meslegi midir?\n");

    printf("%s",dizi);
}