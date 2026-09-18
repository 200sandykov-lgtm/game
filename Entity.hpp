#pragma once

#include "library.hpp"

class Entity
{
private:
    int hp;
    int damage;

public:
    int getHP()
    {
        return hp;
    }

    int getDamage()
    {
        return damage;
    }

    int takeDamage(Entity &entity, Entity &entity1)
    {
        entity1.hp -= entity.damage;
        return 0;
    }
};

class Hero: public Entity                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            
{};

class Enemy: public Entity
{};