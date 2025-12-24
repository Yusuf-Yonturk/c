#include <stdio.h>
#include <stdlib.h>

int main () 
{
    int x = 0;
    int input;
    
    printf("Lutfen bir deger giriniz : \n");
    scanf("%d",&input);

    while (x <= input)
    {
        if (x % 2 == 0)
        {
            printf("%d cift sayidir.\n",x);
        }
        else
        {
            printf("%d tek sayidir.\n",x);
        }
        x=x+1;
    }
    /*
    int x = 2; // İlk asal sayı 2'dir
    int input;
    
    printf("Lutfen bir deger giriniz : ");
    scanf("%d", &input);

    while (x <= input) {
        int is_prime = 1; // Başlangıçta x'in asal olduğunu varsayalım

        // x'i bölen sayıları kontrol edelim
        for (int i = 2; i < x; i++) {
            if (x % i == 0) {
                is_prime = 0; // x'i bölen bulundu, asal değil
                break; // Döngüyü sonlandır
            }
        }

        if (is_prime) {
            printf("%d asal sayidir.\n", x);
        }
        
        x += 1;
    }
    
    return 0;
    
    */
}