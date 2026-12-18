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
		Character::operator=(other);
		
		//SetName(other.Name());
		//SetHealth(other.Health());
		//SetMaxHealth(other.MaxHealth());
		//SetAttackPow(other.AttackPow());
		//SetInitiative(other.Initiative());

		////I might want to delete the inventory pointers before reassigning
		//
		//// Can I use the Character constructor to make parts of this easier?
		//std::vector<Items*> tempInventory = Inventory();

		//if ((other.Inventory()).size() < (Inventory()).size())
		//{
		//	for (int i = (other.Inventory()).size(); i < (Inventory()).size(); i++)
		//	{
		//		delete tempInventory[i];
		//		tempInventory[i] = nullptr;
		//	}
		//}
		//tempInventory.clear();

		//for (int i = 0; i < (other.Inventory()).size(); i++)
		//{
		//	tempInventory.push_back(new Items{ ((other.Inventory())[i])->ItemName(), ((other.Inventory())[i])->Description(), ((other.Inventory())[i])->Uses() });
		//}

		//SetInventory(tempInventory);

		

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
			lootTable.push_back(new Items{(other.lootTable[i])->ItemName(), (other.lootTable[i])->Description(), (other.lootTable[i])->Uses()});
		}

		//for (int i = 0; i < tempInventory.size(); i++)
		//{
		//	delete tempInventory[i];
		//	tempInventory[i] = nullptr;
		//}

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
void Enemy::SetLootTable(const std::vector<Items*> _lootTable) 
{    
	bool matchPtr = false;
	for (int i = 0; i < lootTable.size(); i++)
	{
		matchPtr = false;
		for (int j = 0; j < _lootTable.size(); j++)
		{
			if (lootTable[i] == _lootTable[j])
			{
				matchPtr = true;
			}
		}
		if (!matchPtr)
		{
			delete lootTable[i];
			lootTable[i] = nullptr;
		}
	}
	lootTable = _lootTable;
}

//methods
void Enemy::LootDrop(Character& _player)
{
    if (lootTable.size() > 0)
    {
        int bagSize = lootTable.size() - 1;

        int ItemDrop = Helper::RandomNumberGenerator(0, bagSize);

		std::vector<Items*> temp = _player.Inventory();
		Items* addItem = new Items{ (this->LootTable())[ItemDrop]->ItemName(), (this->LootTable())[ItemDrop]->Description(), (this->LootTable())[ItemDrop]->Uses() };
		(temp).push_back(addItem);
		_player.SetInventory(temp);
	}
}