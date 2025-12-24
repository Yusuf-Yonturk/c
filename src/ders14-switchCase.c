#include <stdio.h>
#include <stdlib.h>

int main () 
{

    int day;
    printf("\nHaftanin Kacinci Gununu ogrenmek istersiniz ?\n");
    scanf("%d",&day);

    
    switch (day)
    {
        case 1 :printf("\nPazartesi");
        break;
        case 2 :printf("\nSali");
        break;
        case 3 :printf("\nCarsamba");
        break;
        case 4 :printf("\nPersembe");
        break;
        case 5 :printf("\nCuma");
        break;
        case 6 :printf("\nCumartesi");
        break;
        case 7 :printf("\nPazar");
        break;
        default :printf("\nGecersiz gun girdiniz!");
        break;
    
    
    }
}