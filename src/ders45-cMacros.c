#include <stdio.h>
#include <stdlib.h>
#define PI 3.14
#define karealma(r) (r*r)
#define circleArea(r) (PI*r*r)

int main ()
{
    int r=2;
    printf("File : %s\n",__FILE__);
    printf("Date : %s\n",__DATE__);
    printf("Time : %s\n",__TIME__);
    printf("Line : %d\n",__LINE__);
    printf("STDC : %d\n",__STDC__);
    printf("%d\n",karealma(r));
    printf("%.3f",circleArea(r));

    return 0;
}