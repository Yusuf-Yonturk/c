#include <stdio.h>
#include <stdlib.h>

void calcfunc(float tarife, float yas, float cesit, float bilet,float km)
{
    tarife =km*2;
    float yasg = (yas <= 12 && yas >= 0) ? 1 : (yas > 12 && yas <=25) ? 0 : 2;
    
    if (cesit == 1)
    {

        if (yasg == 1)
        {
            bilet = (tarife*0.3);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
        else if (yasg == 0)
        {
            bilet = (tarife*0.5);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
        else
        {
            bilet = (tarife);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
    }

    else if (cesit == 2)
    {
        tarife *=2;
        if (yasg == 1)
        {
            bilet = (tarife*0.3*0.9);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
        else if (yasg == 0)
        {
            bilet = (tarife*0.5*0.9);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
        else
        {
            bilet = (tarife*0.9);
            printf("%.2f TL ucret odemeniz gerekmektedir.",bilet);
        }
    }
}

int main ()
{
    float km, yas, cesit, bilet;
    float tarife;

    printf("Lutfen kac km gideceginizi yaziniz : ");
    scanf("%f",&km);
    printf("\nLutfen yasinizi giriniz : ");
    scanf("%f",&yas);
    printf("\nGidis (1) || Gidis-Donus (2) : ");
    scanf("%f",&cesit);

    calcfunc(tarife,yas,cesit,bilet,km);
}