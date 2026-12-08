#include "Enemy.h"
//constructor
Enemy::Enemy(const std::string _name, const int _health, const int _maxHealth,
    const int _attackPow, const int _initiative, const std::vector<Items*> _inventory, const std::vector<Items*> _lootTable) : 
    Character(_name,_health,  _maxHealth, _attackPow,  _initiative, _inventory),
    lootTable(_lootTable)
{ }

//getters
std::vector<Items*> Enemy::LootTable() const { return lootTable; }

//setters
void Enemy::SetLootTable(const std::vector<Items*> _lootTable) {    lootTable = _lootTable;}