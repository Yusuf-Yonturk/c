#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rollDie()
{
    int die1 = rand()%6 +1;
    int die2 = rand()%6 +1;
    return die1+die2;
}

int main ()
{
    srand(time(NULL));
    int status = 0;
    int sumOfDice =rollDie();

    if (sumOfDice == 7 || sumOfDice== 11)
    {
        status =1;
        
    }
    else if (sumOfDice==2 || sumOfDice== 3 || sumOfDice== 4 || sumOfDice== 12)
    {
        status =2;
    }
    else 
    {
        while (status == 0)
        {
            int newRoll =rollDie();
            if(newRoll == sumOfDice)
            {
                status = 1;
            }
            else if (newRoll == 7)
            {
                status = 2;
            }
        }
        
    }
    if (status == 1)
    {
        printf("Kazandın");
    }
    else
    {
        printf("Kaybettin");
    }
}