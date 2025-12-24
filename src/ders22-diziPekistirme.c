/*
#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int x,y,a;
    printf("Kaca kaclik bir tablo istersiniz : \n");
    scanf("%d%d",&x,&y);

    int dizi[x][y];

    for (int i=0;i<x;i++)
    {
        for(int a =0;a<y;a++)
        {
            if (i==a)
            {
                dizi[i][a] = 1;
            }
            else
            {
                dizi[i][a] = 0;
            }
        }
    }

    for (int i=0;i<x;i++)
    {
        for(int a =0;a<y;a++)
        {
            
            
                printf("%4d",dizi[i][a]);
            
        }
        printf("\n");
    }
return 0;
}
*/
#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int x,y,a,b;
    int dizi[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    int dizi1[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    int dizitoplam[3][4];
    for (int i=0;i<3;i++)
    {
        for(a =0;a<4;a++)
        {
            dizitoplam[i][a] = dizi[i][a] + dizi1[i][a];

        }
    }

    for (int i=0;i<3;i++)
    {
        for(a =0;a<4;a++)
        {
            printf("%4d",dizitoplam[i][a]);

        }
        printf("\n");
    }

}