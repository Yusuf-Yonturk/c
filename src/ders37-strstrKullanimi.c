#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()

{
    //strstr()
    char dizi[100]="C dilini ogreniyoruz.";
    char*sub;
    sub=strstr(dizi,"ilin"); //Yazılan stringden itibaren devamını alır.
    printf("Arama sonrasi yeni string : %s",sub);

    return 0;
}