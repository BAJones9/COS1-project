#include <string>
#include <vector>
#include "Items.h"
//#include "Item.h"

class Character
{
public:
	

	//constructor
	Character(const std::string _name = "Nameless Hero", const int _health = 90, const int _maxHealth = 90,
		const int _attackPow = 30, const int _initiative = 5, const std::vector<Items*> _inventory = {});		//need to rule of three since there's a member variables that's a pointer


	//getters
	std::string Name() const;
	int Health() const;
	int MaxHealth() const;
	int AttackPow() const;
	int Initiative() const;
	std::vector<Items*> Inventory() const;

	//setters
	void SetName(const std::string& _name);
	void SetHealth(const int& _health);
	void SetMaxHealth(const int& _maxHealth);
	void SetAttackPow(const int& _attackPow);
	void SetInitiative(const int& _initiative);
	void SetInventory(const std::vector<Items*> _inventory);

	//methods
	void Attack(Character& _victim);
	void Heal(Character& _recipient, int _hp);
	void CreateCharacter();
	void PrintStats(const int& format);
	
	


private:
	std::string name;
	int health;
	int maxHealth;
	int attackPow;
	int initiative;
	std::vector<Items*> inventory;
};