#include <stdio.h>
#include <stdlib.h>
/* Konu Tanıma : 
int main ()
{
    int x,y,a,i;

    int yusuf[2][3][4] = {{{1,2,3,4},{5,6,7,8},{9,10,11,12}},{{13,14,15,16},{17,18,19,20},{21,22,23,24}}};

    while (printf("\nDevam ?") && scanf(" %d",&i) && i==00)
    {
    printf("\nBas :\n");
    scanf(" %d%d%d",&x,&y,&a);
    printf("%d",yusuf[x][y][a]);
    }
}
*/
/* Sıralayıp Bastırma :
int main ()
{
    int x,y,z,i;
    int yusuf[2][3][4] = {{{1,2,3,4},{5,6,7,8},{9,10,11,12}},{{13,14,15,16},{17,18,19,20},{21,22,23,24}}};

    for (i=0;i<2;i++)
    {
        for (x=0;x<3;x++)
        {
            for (y=0;y<4;y++)
            {
                printf("%4d",yusuf[i][x][y]);
            }
            printf("\n");
        }
    }
return 0;
}
*/
