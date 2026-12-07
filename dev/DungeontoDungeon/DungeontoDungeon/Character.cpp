#include "Character.h"
#include <iostream>

//constructor
Character::Character(const std::string _name, const int _health, const int _attackPow, const int _initiative) :
	name(_name),
	health(_health),
	attackPow(_attackPow),
	initiative(_initiative)
{}

//getters
std::string Character::Name() const { return name; }
int Character::Health() const { return health; }
int Character::AttackPow() const { return attackPow; }
int Character::Initiative() const { return initiative; }


//setters
void Character::SetName(const std::string& _name)
{
	name = _name;
}
void Character::SetHealth(const int& _health)
{
	health = _health;
}
void Character::SetAttackPow(const int& _attackPow)
{
	attackPow = _attackPow;
}
void Character::SetInitiative(const int& _initiative)
{
	initiative = _initiative;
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

void Character::CreateCharacter()
{
	std::cout << "What would you like to name your fighter?\n";
	std::string userInput;
	std::cin >> userInput;

	SetName(userInput);
}

void Character::PrintStats(int format)
{
	if (format == 1)	//HP and name line
	{
		std::cout << name << "(HP: " << health << ")\n";
	}
	else if (format == 2)	//HP and name block
	{
		std::cout << name << "\nHP: " << health << "\n\n";
	}
	else if (format == 3)	//full stat block
	{
		std::cout << name 
			<< "\nHP: " << health 
			<< "\n Attack POW: " << attackPow
			<< "\n Initiative: " << initiative << "\n";
		//add future added stats if needed
			
	}
}