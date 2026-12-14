#include "Enemy.h"
#include "Helper.h"
//constructor
Enemy::Enemy(const std::string _name, const int _health, const int _maxHealth,
    const int _attackPow, const int _initiative, const std::vector<Items*> _inventory, std::vector<Items*> _lootTable) : 
    Character(_name,_health,  _maxHealth, _attackPow,  _initiative, _inventory),
    lootTable(_lootTable)
{ }

//rule of 3 methods
Enemy::Enemy(const Enemy& other)
{
    *this = other;
}
const Enemy& Enemy::operator=(const Enemy& other)
{
	if (this != &other)
	{
		SetName(other.Name());
		SetHealth(other.Health());
		SetMaxHealth(other.MaxHealth());
		SetAttackPow(other.MaxHealth());
		SetInitiative(other.Initiative());
		
		// Can I use the Character constructor to make parts of this easier?


		//if ((other.Inventory()).size() < (Inventory()).size())
		//{
		//	for (int i = (other.Inventory()).size(); i < (Inventory()).size(); i++)
		//	{
		//		delete inventory[i];
		//		inventory[i] = nullptr;
		//	}
		//}

		//for (int i = 0; i < (other.Inventory()).size(); i++)
		//{
		//	inventory.resize((other.Inventory()).size());
		//	*inventory[i] = *other.inventory[i];
		//}

		if ((other.LootTable()).size() < lootTable.size())
		{
			for (int i = (other.LootTable()).size(); i < lootTable.size(); i++)
			{
				delete lootTable[i];
				lootTable[i] = nullptr;
			}
		}

		for (int i = 0; i < (other.LootTable()).size(); i++)
		{
			lootTable.resize((other.LootTable()).size());
			*lootTable[i] = *other.lootTable[i];
		}
	}
	return *this;
}
Enemy::~Enemy()
{
    for (int i = 0; i < lootTable.size(); i++)
    {
        delete lootTable[i];
        lootTable[i] = nullptr;
    }
    lootTable.clear();
}

//getters
std::vector<Items*> Enemy::LootTable() const { return lootTable; }

//setters
void Enemy::SetLootTable(const std::vector<Items*> _lootTable) {    lootTable = _lootTable;}

//methods
void Enemy::LootDrop(Character& _player)
{
    if (lootTable.size() > 0)
    {
        int bagSize = lootTable.size() - 1;

        int ItemDrop = Helper::RandomNumberGenerator(0, bagSize);

		std::vector<Items*> temp = _player.Inventory();
		(temp).push_back((this->Inventory())[ItemDrop]);
		_player.SetInventory(temp);
	}
}