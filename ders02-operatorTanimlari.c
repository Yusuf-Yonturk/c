#include <stdio.h>
#include <stdlib.h>

int main () {

    /*
        int (4 bytes) | &d
        double (8 bytes) | %lf
        float (4 bytes) | %f
        char (1 byte) | %c
    
    */

    int sayi01 = 17;
    int sayi02 = 15;
    float sayi03 = 5.67; 
    double sayi04 =6.745;
    char karakter = 'A';

    printf("\n\n%d'den %d cikarsa 2 kalir.\n\n",sayi01,sayi02);

    printf("%.2f sayili kanuna gore bu kurala aykiridir.\n\n",sayi03);

    printf("%lf sayili kanuna gorede bu aykiri degildir.\n\n",sayi04);

    printf("%c bir karakter.",karakter);

    
    return 0;
    
}