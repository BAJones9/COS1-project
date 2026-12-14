#pragma once
#include "Character.h"
class Enemy :
    public Character
{
public:
    //constructor
    Enemy(const std::string _name, const int _health, const int _maxHealth,
        const int _attackPow, const int _initiative, const std::vector<Items*> _inventory, const std::vector<Items*> _lootTable = {});

    //rule of 3 methods
    Enemy(const Enemy& other);
    const Enemy& operator=(const Enemy& other);
    ~Enemy();


    //getters
    std::vector<Items*> LootTable() const;


    //setters
    void SetLootTable(const std::vector<Items*> _lootTable);

    //methods
    void LootDrop(Character& _player);


private:
    std::vector<Items*> lootTable;
};

