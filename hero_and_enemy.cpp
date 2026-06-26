#include <iostream>
#include "Libraries_and_globalVariable.h"



class Entity
{
public:
    int hp = 100;
    string name;
       
    Entity(string name, int hp)
    {
        this->name = name;
        this->hp = hp;
    }
};

class Hero: public Entity
{
public:
    bool state = true;
    int hero_hp = 100;
    int money = 0;
    Hero (string name, int hero_hp, bool state): Entity (name, hp)
    {
        this -> state = state;
        this -> hero_hp = hero_hp;
    }
    
int hitH (int damage)
{
    if (shield > 0)
    {
        hero_hp = hero_hp - 0;
        cout << "\nAttack was parried by shield";
        shield --;
        return 0;
    }
    
    hero_hp = hero_hp - hdamage;
    cout << "\nHero HP =" << hero_hp; 
    deal = deal - 1;
    return 0;
}
};

class Enemy: public Entity
{
public:
    bool state = true;
    int enemy_hp;
    Enemy(string name, int enemy_hp, bool state): Entity (name, hp)
    {
        this -> enemy_hp = enemy_hp;
        this -> state = state;
    }


    int hitE (int damage)
    {
        enemy_hp = enemy_hp - edamage;
        
        cout << "\nEnemy HP = " << enemy_hp;
        
        return 0;
    }
};