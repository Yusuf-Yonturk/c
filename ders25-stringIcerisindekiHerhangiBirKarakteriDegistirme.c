#include <stdio.h>
#include <stdlib.h>

int main ()
{   
    int x;
    char y;
    int a=10;
    char dizi[] ="YUSUF";

    while (a =10)
    {
        printf("-------------------------");
        printf("\nHOSGELDIN %s\n\n",dizi);

        printf("Degistirmek istediginiz kacinci siradaki karakter ?   |  %s\n",dizi);
        scanf(" %d",&x);
        printf("Ne ile degistirmek istersiniz ?\n");
        scanf(" %c",&y);
        dizi[x] =y;

        printf("\n %s\n\n",dizi);

    }
    return 0;
}
