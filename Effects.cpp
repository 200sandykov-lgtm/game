#include "Libraries_and_globalVariable.h"

int stanEffect() 
{
    int start = 0;
    int end = 100;
    stunChanceBig = rand() % (end - start + 1) + start;

    if (stunChanceBig <= stunchance)
    {
        cout << "\nEnemy get a stun" << endl << stun << endl;
        stun = stun + 1; 
        stunx += 1;
    }
    return 0;
}

int krit ()
{
    int start = 0;
    int end = 100;
    int kritChance = rand() % (end - start + 1) + start;

    if (kritChance <= 25)
    {
        cout << "\nJackpot";
        edamage = edamage * 2;
    }
    return 0;
}

int miss ()
{
    int start  = 0;
    int end = 100;
    int missChance = rand() % (end - start + 1) + start;

    int miss = edamage;
    if (missChance <= 15)
    {
        cout << "\nYou miss";
        edamage = edamage - miss;
    }
    return 0;
}