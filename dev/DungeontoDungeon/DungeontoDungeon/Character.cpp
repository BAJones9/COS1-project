#include "Character.h"
#include <iostream>

//constructor
Character::Character(const std::string _name = "", const int _health = 90, const int _attackPow = 15, const int _initiative = 5) :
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
void Character::SetHealth(const int _health)
{
	health = _health;
}
void Character::SetAttackPow(const int _attackPow)
{
	attackPow = _attackPow;
}
void Character::SetInitiative(const int _initiative)
{
	initiative = _initiative;
}

//methods
void Character::Attack(Character _victim)	//method is called on the attacker
{
	_victim.SetHealth(_victim.Health() - AttackPow());	//subtracts the health of the victim by the amount of the attacker attackPow
}

void Character::CreateCharacter()
{
	std::cout << "What would you like to name your fighter?\n";
	std::string userInput;
	std::cin >> userInput;

	SetName(userInput);
}