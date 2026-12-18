#include "Character.h"
#include <iostream>

//constructor
Character::Character(const std::string _name, const int _health, const int _maxHealth,
	const int _attackPow, const int _initiative, const std::vector<Items*> _inventory) :
	name(_name),
	health(_health),
	maxHealth(_maxHealth),
	attackPow(_attackPow),
	initiative(_initiative),
	inventory(_inventory)
{}

//rule of 3
//copy constructor
Character::Character(const Character& other)
{
	*this = other;
}
//assignment operator
const Character& Character::operator=(const Character& other)
{
	if (this != &other)
	{
		name = other.name;	
		health = other.health;			
		maxHealth = other.maxHealth;
		attackPow = other.attackPow;
		initiative = other.initiative;
		maxHealth = other.maxHealth;

		//if ((other.Inventory()).size() < inventory.size())
		//{
		//	for (int i = (other.Inventory()).size(); i < inventory.size(); i++)
		//	{
		//		delete inventory[i];
		//		inventory[i] = nullptr;
		//	}
		//}

		//for (int i = 0; i < (other.Inventory()).size(); i++)
		//{
		//	inventory.resize((other.Inventory()).size());
		//	inventory[i] = new Items{ (other.inventory[i])->ItemName(), (other.inventory[i])->Description(), (other.inventory[i])->Uses()};
		//}

		std::vector<Items*> tempInventory = Inventory();


		if ((other.Inventory()).size() < (Inventory()).size())
		{
			for (int i = (other.Inventory()).size(); i < (Inventory()).size(); i++)
			{
				delete tempInventory[i];
				tempInventory[i] = nullptr;
			}
		}
		tempInventory.clear();

		for (int i = 0; i < (other.Inventory()).size(); i++)
		{
			tempInventory.push_back(new Items{ ((other.Inventory())[i])->ItemName(), ((other.Inventory())[i])->Description(), ((other.Inventory())[i])->Uses() });
		}

		SetInventory(tempInventory);
	}
	return *this;
}
//destructor
Character::~Character()
{
	for (int i = 0; i < inventory.size(); i++)
	{
		delete inventory[i];		//this is where th error originates
		inventory[i] = nullptr;
	}
	inventory.clear();
}

//getters
std::string Character::Name() const { return name; }
int Character::Health() const { return health; }
int Character::MaxHealth() const { return maxHealth; }
int Character::AttackPow() const { return attackPow; }
int Character::Initiative() const { return initiative; }
std::vector<Items*> Character::Inventory() const { return inventory; }


//setters
void Character::SetName(const std::string& _name){	name = _name;}
void Character::SetHealth(const int& _health){	health = _health;}
void Character::SetMaxHealth(const int& _maxHealth){ maxHealth = _maxHealth;}
void Character::SetAttackPow(const int& _attackPow){	attackPow = _attackPow;}
void Character::SetInitiative(const int& _initiative){	initiative = _initiative;}
void Character::SetInventory(const std::vector<Items*> _inventory) 
{ 
	bool matchPtr = false;
	for (int i = 0; i < inventory.size(); i++)
	{
		matchPtr = false;
		for (int j = 0; j < _inventory.size(); j++)
		{
			if (inventory[i] == _inventory[j])
			{
				matchPtr = true;
			}
		}
		if (!matchPtr)
		{
			delete inventory[i];
			inventory[i] = nullptr;
		}
	}
	inventory = _inventory; 
}

//methods
void Character::Attack(Character& _victim)	//method is called on the attacker
{
	_victim.SetHealth(_victim.Health() - AttackPow());	//subtracts the health of the victim by the amount of the attacker attackPow
	std::cout << name << " attacked " << _victim.Name() << " for " << AttackPow() << " damage\n";
	if (_victim.Health() < 0)
	{
		_victim.SetHealth(0);
	}
}

void Character::Heal(Character& _recipient, int _hp)
{
	_recipient.SetHealth(_recipient.Health() + _hp);
	std::cout << name << " healed for " << _hp << " HP\n";

	if (_recipient.Health() > _recipient.MaxHealth())
	{
		_recipient.SetHealth(_recipient.MaxHealth());
	}
}

void Character::CreateCharacter()
{
	std::cout << "What would you like to name your fighter?\t";
	std::string userInput1;
	getline(std::cin, userInput1);

	
	if (userInput1 == "")
		SetName("Nameless Hero");
	else
		SetName(userInput1);
}

void Character::PrintStats(const int& format)		//prints character stats in different formats depending on the integer typed in
{
	switch (format)
	{
	case 1:
		std::cout << name << "(HP: " << health << ")\n";
		break;
	case 2:
		std::cout << name << "\nHP: " << health << "\n\n";
		break;
	case 3:
		std::cout << name
			<< "\nHP: " << health
			<< "\n Attack POW: " << attackPow
			<< "\n Initiative: " << initiative << "\n";
		break;
	default:
		std::cout << "format option " << format << " not available\n";
		break;
	}
	
}

void Character::PrintInventory()
{
	if (inventory.empty())
	{
		std::cout << name << "'s inventory is empty\n";
	}
	else
	{
		std::cout << name << "'s inventory\n";
		for (int i = 0; i < inventory.size(); i++)
		{
			std::cout << (i + 1) << ") " << inventory[i]->ItemName() << "\n";
		}
	}
}

void Character::UseItem(Items* useItem)
{

}
