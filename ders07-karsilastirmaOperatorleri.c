#include <stdio.h>
#include <stdlib.h>

int main () {

    /*
    Comporison Operators
    == != > < >= <=

    */
   

    int sayi01 = 25;
    int sayi02 = 10;

    printf("\n%d sayisi, %d sayisina esittir ifadesi yanlis oldugu icin %d degerini almistir.\n\n",sayi01,sayi02,sayi01==sayi02);
    printf("%d sayisi, %d sayisina esit degildir ifadesi dogru oldugu icin %d degerini almistir.\n\n",sayi01,sayi02,sayi01!=sayi02);
    printf("%d sayisi %d sayisindan buyuk degildir ifadesi yanlis oldugu icin %d degerini almistir.\n\n",sayi01,sayi02,sayi01<sayi02);
    printf("\nGibi gibi ornekler verilebilir. Ben daha fazla uzatmamak icin burada bitiriyorum.\n");

    return 0;

}