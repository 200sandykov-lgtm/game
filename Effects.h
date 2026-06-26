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

    if (kritChance <= bigKritChance)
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

int missE ()
{
    int start  = 0;
    int end = 100;
    int missChanceE = rand() % (end - start + 1) + start;

    int missE = hdamage;
    if (missChanceE <= missChanceBigE)
    {
        cout << "\nenemy miss";
        hdamage = hdamage - missE;
    }
    return 0;
}

int fire ()
{
    bool h = false;

    int har = edamage / 2;
    if (h == true)
    {
        enemy_hp = enemy_hp - har;
    }
    return 0;
}

int dodge()
{
    int start = 0;
    int end = 100;
    int dodgeChance = rand() % (end - start + 1) + start;

    dodgeChanceBig = 20;

    if (dodgeChance <= dodgeChanceBig)
    {
        cout << "\nyou dodge";
        int dodge1 = hdamage;
        hdamage = hdamage - dodge1;
    }
    return 0;
}