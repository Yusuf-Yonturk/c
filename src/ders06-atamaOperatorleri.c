#include <stdio.h>
#include <stdlib.h>
#define pi 3.14
int main (){

    int x = 3;
    int y = 4;
    int sonuc;


    sonuc = (x+y)*pi;
    printf("\nIslemin sonucunun suanki durumu : %d'dir.\n",sonuc);
    
    sonuc *= 2;
    printf("Islemin sonucunun suanki durumu : %d'dir.\n",sonuc);

    sonuc /=2;
    printf("Islemin sonucunun suanki durumu : %d'dir.\n",sonuc);

    sonuc -= 2;
    printf("Islemin sonucunun suanki durumu : %d'dir.\n",sonuc);

    sonuc += 2;
    printf("Islemin sonucunun suanki durumu : %d'dir.\n",sonuc);

    sonuc %= 2;
    printf("Islemin sonucunun suanki durumu : %d'dir.\n",sonuc);

    return 0;


}