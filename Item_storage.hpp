#pragma once

#include "Library.hpp"

class Item 
{
private:
public:
    string name;
    int id;
    function<void ()> itemRealization;

    Item (string name, function<void()>itemRealization): 
        name (name), itemRealization(itemRealization)
    {}

    void use ()
    {
        itemRealization();
    }
};


class ItemStorage
{
public:
    unordered_map<int, Item> item_storage = 
    {
        {1, Item("stunBomb", []()
        {
            
        })}
    };
    
};