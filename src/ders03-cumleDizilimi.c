#include <stdio.h>
#include <stdlib.h>

int main () {

    int sayi01;

    printf("Lutfen bir int sayi degeri giriniz : ");
    scanf("%d",&sayi01);
    printf("Aldiginiz sayi degeri %d'dir",sayi01);

    float sayi02;

    printf("\n\nLutfen bir float sayi degeri giriniz : ");
    scanf("%f",&sayi02);
    printf("\nAldiginiz sayi degeri %f'dir.",sayi02);

    char krktr;

    printf("\n\nLutfen bir char karakter degeri giriniz : ");
    scanf(" %c",&krktr);
    printf("\nAldiginiz karakter degeri %c'dir.",krktr);


    return 0;
}