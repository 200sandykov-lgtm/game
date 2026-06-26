#include "Libraries_and_globalVariable.h"
#include "Libraries_and_globalVariable.cpp"
#include "hero_and_enemy.h"
#include "Item.h"
#include "Effects.h"




void damage ()
{
    edamage = 10;
}

void damage1 ()
{
    hdamage = 10;
}



int main ()
{
    srand(time(0));
    Hero eden {"eden", 1000, 1};
    Enemy beka {"beka", 1000, 1};
    StunBomb stunbomb {"stunBomb", 2, 1};
    Health health {"health", 1, 1};
    Idamage idamage {"BonusDamage", 2, 1};
    Dice dice {"KingDice", 2, 1};
    Edamage enemy_damage {"Enemy_damage", 2, 1};
    Shield shit {"shield", 1, 1};
    GoddesPact goddespact {"goddespact"};
    Ring_of_Rage ring {"ring of range", 1, 1};
    Informatin informatin {"informatin", 5, 1};
    OneShot oneshot {"One shot", 1, 100000000};
    HolyArmor holyarmor {"holyarmor", 1, 1};
    Capsule capsule {"capsule", 3, 1};
    shield = 0;
    holyarmor.turn = 10;
    
    vector<Item*> arr4;
    Item *arr [10] = {&stunbomb, &health, &idamage, &dice, &shit, &ring, &informatin, &oneshot, &holyarmor, &capsule};
    Passivka *arr1 [1] = {&goddespact};
    int choice3;
    int count = 0;
    int continued;
    while (count < 3)
    {
        int r = rand() % 9;
        if (arr[r]->avaible == false)
        {
            arr[r]->avaible = true;
            count = count + 1;
        }
    }

    int j;

    for (j = 0; j < 9; j++)
    {
        if (arr[j]->avaible == true)
        {
            arr4.push_back(arr[j]);
        }
    }
   
    deal = 5;
    int choice2;

    cout << "\nTake passive" << endl;
    int f = 1;
    int x;
    for (x = 0; x < f; x++)
    {
        cout << x << "." << arr1[x]->name << endl;
    }

    cin >> choice3;
    for (x = 0; x < 2; x++)
    {
        arr1[choice3]->forA = true;
    }
               
    int by; 
    int round;   
             
while (true)
{   
    while (true)
    {
        
        if (heroTurn == true)
        {
            int choice;
            cout <<
            "\n1. HIT"
            <<
            "\n2. UseItem"
            <<
            "\n3. take passive"
            <<
            endl;
            cin >> choice;
            
            if (choice == 1)
            {
            
                krit();
                stanEffect();
                miss();
                fire();
                dodge();
                g = (stunchance * 50) / 100;
                arr1[choice3]->action1();             
                beka.hitE(edamage);
                damage();
                heroTurn = false;
                break;
            }
        
            if (choice == 2)
            {
                for (x = 0; x < arr4.size(); x++)
                cout << x <<". " << arr4[x]->name << endl;

                cin >> choice2;
                arr4[choice2]->action();
            }
        }
    }
    deal = 5;
    

    if (stun >= 3)
    {
        cout << "\nEnemy skips a turn";
        heroTurn = true;
        stun = 0;
    }



    if (heroTurn == false)
    {
        if (beka.enemy_hp <= 300)
        {
            missE();
            missChanceBigE = 15;
            enemy_damage.action();
            eden.hitH(hdamage);
            missChanceBigE = 15;  
            hdamage = 10; 
        }

        if (beka.enemy_hp > 300)
        {
            missE();
            eden.hitH(hdamage);
            missChanceBigE = 15;
            damage1();
        }

        if (holyarmor.turn < 3)
        {
            holyarmor.action(); 
        }
        heroTurn = true;
    }


    
    
    if (eden.hero_hp <= 0)
    {
        eden.state = false;
        cout << "\nHero die";
        return 0;
    }

    if (beka.enemy_hp <= 0)
    {
        beka.state = false;
        cout << "\nEnemy die";
        damage();
    }  

    if (beka.state == false)
    {
        der += 1;
        cent = cent + 5;
    }

   

    beka.state = true;


        while (beka.enemy_hp <= 0)
        {
            cout << "\nNOW YOU IN SHOP\n";

            cout << "\nNow you can leave from shop 1 - continue:" << endl;
            cin >> continued;

            if (continued == 1)
            {
                cout << "\ntake the Item" << endl;
                for (x = 0; x <= 7; x++)
                {
                    cout << x << ". " << arr[x]->name << endl;
                }
                cin >> by;
                arr[by]->avaible = true;
                arr[by]->quantity + 1;
                arr4.push_back(arr[by]);
            }

            if (continued == 2)
            {
                cout << "\nok good bye\n";
                beka.state = true;
            }

            beka.enemy_hp = 1000;
            eden.hero_hp = 1000;
            cout << der;
            for (x = 0; x < der; x++)
            {
                cout << "\nenemy respawn\n";
                beka.enemy_hp = beka.enemy_hp + (beka.enemy_hp / 5);
                hdamage = hdamage + (hdamage / 2);
                cout << beka.enemy_hp << endl;
                cout << hdamage << endl;
            }
            break;
        }
    }
    return 0; 
}