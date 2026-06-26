#include "Libraries_and_globalVariable.h"

class Item 
{
public:
    bool avaible;
    int quantity;
    string name;
    int numberI;
    int price;

    Item (string name, int quantity, int price)
    {
        this -> quantity = quantity;
        this -> name = name;
        this -> avaible = true;
        this -> price = price;
    }

    virtual int action () = 0;
};


class Passivka
{
public:
    string name;
    bool forA = false;
    
    Passivka (string name)
    {
        this -> name = name;
    }

    virtual int action1 () = 0;
};



class StunBomb: public Item
{
public:
StunBomb (string name, int quantity, int price): Item (name, quantity, price)
{
    this -> avaible = false;
}

    virtual int action () override 
    {
        if (avaible == false)
        {
            cout << "\nyou haven't this item";
            return 0;
        }
        if (quantity <= 0)
        {
            cout << "\nYou dont have item";
            return 0;
        }  
        stun = stun + 3;
        cout << "\nSTUUUUUUUUUUUUUUUUUUN BOMB"; 
        quantity--;
        return 0;
    }
};



class Dice: public Item
{
public:
Dice (string name, int quantity, int price): Item (name, quantity, price)
{
    this -> avaible = false;
}


    virtual int action () override 
    {
        if (avaible == false)
        {
            cout << "\nyou haven't this item";
            return 0;
        }


        int start = 1;
        int end = 6;
        int x = rand() % (end - start + 1) + start;

        if (x == 1)
        {
            cout <<
            "\nuoy you get JACKPOT  you're damage dabled";

            edamage = edamage * 2;
           
        }

        if (x == 2)
        {
            cout <<
            "\nSorry but your luck has let you down \ndoubled damage for Enemy";

            hdamage = hdamage * 2;
        }

        if (x == 3)
        {
            cout << 
            "\nSorry but lucky is not youre side literally";

            heroTurn = false;
            
        }

        if (x == 4)
        {
            cout << 
            "\nyeeeeeeeeeeee only this day lucky on your side";
            heroTurn = true;
            
        }

        if (x == 5)
        {
            cout <<
            "Good +100HP";
            hero_hp += 100;
            
        }

        if (x == 6)
        {
            cout <<
            "\nSorry but, I have to do this \n+100HP for Enemy";
            
            enemy_hp = enemy_hp + 100;
        }

        return 0;
    }
};



class Idamage: public Item
{
public:
Idamage (string name, int quantity, int price): Item (name, quantity, price)
{
    this -> avaible = false;
}
    virtual int action () override 
    {
        if (avaible == false)
        {
            cout << "\nyou haven't this item";
            return 0;
        }


        if (quantity <= 0)
        {
            cout << "\nYou dont have Item";
            return 0;
        }
        edamage = edamage * 2;
        cout << "\n+10Damage for a hero";
        quantity = quantity - 1;
        
        return 0;
    }
    
};



class Health: public Item
{
public:
Health(string name, int quantity, int price): Item (name, quantity, price)
{
    this -> avaible = false;
}
virtual int action ()
    {
    if (avaible == false)
        {
            cout << "\nyou haven't this item";
            return 0;
        }


        if (quantity <= 0)
        {
            cout << "\nYou dont have Item";
            return 0;
        }

        else if (hero_hp > 500)
        {
            cout << "\nYou dont do this you weakness";
            return 0;
        }


        if (hero_hp <= 500)
        {
            hero_hp = hero_hp + 500;
            cout  << "\nI am ABSOLUTE +500HP for Hero";
        }
        return 0;
    }
};





class Edamage: public Item 
{
public:
    Edamage (string name, int quantity, int price): Item (name, quantity, price)
    {
        this -> name = name;
        this -> quantity = quantity;
    }
    virtual int action ()
    {
        hdamage = hdamage + 10;
        cout << "\ndamage +10 for Enemy";
        return 0;
    }
};

class Shield: public Item
{
public:
    Shield (string name, int quantity, int price): Item (name, quantity, price)
    {
        this ->avaible = false;
    }
    bool zero = true;

    virtual int action ()
    {
        if (avaible == false)
        {
            cout << "\nyou haven't this item";
            return 0;
        }


        if (quantity <= 0)
        {
            cout << "\nYou dont have Item";
            avaible = false;
            return 0;
        }

        shield=+ 3;
        quantity--;
        return 0;
    }
};



class Ring_of_Rage: public Item
{
public:
    Ring_of_Rage (string name, int quantity, int price): Item (name, quantity, price)
    {
        this->avaible = false;
    }

    virtual int action ()
    {
        if (avaible == false)
        {
            cout << "\nyou havent this item";
            return 0;
        }

        if (quantity <= 0)
        {
            cout << "\nyou havent this item";
            return 0;
        }
        bigKritChance = 40;
        stunChanceBig = 40;
        edamage = edamage * 2;
        cout << "bigKritchance: " << bigKritChance;
        cout << "\nring of rage is broke";
        return 0;
    }
};


class Informatin: public Item
{
public:
    Informatin (string name, int quantity, int price): Item (name, quantity, price)
    {
        this->avaible = false;
    }

    virtual int action () override
    {
        if (avaible == false)
        {
            cout << "\nyou havent this item";
            return 0;
        }
        
        if (quantity <= 0)
        {
            cout << "\nyou havent this item";
            return 0;
        }

        missChanceBigE = 200;
        return 0;
    }

};

class GoddesPact: public Passivka
{
public:
    GoddesPact (string name): Passivka (name)
    {
        this-> forA = false;
    }

    virtual int action1 () override
    {
        g = (stunchance / 100) * 50;

        if (forA == false)
        {
            return 0;
        }
       
        
            if (stunx < 0)
            {
                stunchance = stunchance + g;
            }

            if (stunx == 0)
            {
                stunchance = 25;
            }

            if (stunChanceBig > stunchance)
            {
                stunx = 0;
            }
            cout << "\ng" << g;
            cout << "\nstunchance: " << stunchance;
            cout << "\nstunChanceBig: " << stunChanceBig;
            cout << "\nstunx: " << stunx;
            return 0;
    }
};

class OneShot: public Item
{
public:
    OneShot (string name, int quantity, int price): Item (name, quantity, price)
    {
        this->avaible = false;
    }

    virtual int action() override 
    {
        if (avaible == false)
        {
            return 0;
        }

        if (quantity <= 0)
        {
            cout << "you dont have this item\n";
            return 0;
        }
        cout << "\nOne SHot" << endl;
        edamage += 100000;
        return 0;
    }
};

class HolyArmor: public Item
{
public:
    HolyArmor(string name, int quantity, int price): Item (name, quantity, price)
    {
        this->avaible = false;
    }

    int turn = 10;
    bool turnON = true;

    virtual int action () override 
    {
        if (avaible == false)
        {
            return 0;
        }

        if (quantity <= 0)
        {
            cout << "\nyou dont have this item";
            return 0;
        }

        if (turnON == true)
        {
            turn = 0;
        }

        turnON = false;

        turn = turn + 1;

        cout << endl << turn;

        hdamage = hdamage / 2;

        return 0;
    }
};

class Capsule: public Item 
{
public:
    Capsule(string name, int quantity, int price): Item (name, quantity, price)
    {
        this->avaible = false;
    }

    int t = 0;
    virtual int action () override 
    {
        if (avaible == false)
        {
            return 0;
        }

        if (quantity <= 0)
        {
            cout << "\nyou dont have this item";
            return 0;
        }
        cout << "CAPSULE";
        t = (hero_hp / 30) * 100;
        hero_hp = hero_hp + t;
        heroTurn = false;

    }
    
};

class DodgeAmulet: public Item
{
public:
    int dodgeEffect;
    DodgeAmulet (string name, int quantity, int price): Item (name, quantity, price)
    {
        this -> avaible = false;
    }

    virtual int action () override 
    {
        if (avaible == false)
        {
            return 0;
        }

        if (quantity == 0)
        {
            cout << "you dont have the item";
            return 0;
        }

        cout << "dodge amulet activate";
        dodgeChanceBig = dodgeChanceBig + 20;
        dodgeEffect;
    }
};