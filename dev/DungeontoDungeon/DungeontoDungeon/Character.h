#include <string>

class Character
{
public:
	//default constructor
	Character();

	//constructor
	Character(const std::string _name, const int _health, const int _attackPow, const int _initiative);


	//getters
	std::string Name() const;
	int Health() const;
	int AttackPow() const;
	int Initiative() const;

	//setters
	void SetName(const std::string& _name);
	void SetHealth(const int _health);
	void SetAttackPow(const int _attackPow);
	void SetInitiative(const int _initiative);

	//methods
	void Attack(Character _victim);
	void CreateCharacter();
	


private:
	std::string name;
	int health;
	int attackPow;
	int initiative;
	//std::vector<Item> Inventory
};