#pragma once
#include <vector>
#include "Character.h"
class Combat
{

public:
	//constructor
	Combat();

	//getters
	std::vector<Character*> Combatants();
	Character Player() const;

	//setters
	void SetCombatants(std::vector<Character*> _combatants);
	void SetPlayer(Character _player);
	
	//methods
	void TurnOrder();
	static void StartCombat(Combat& _combat);


private:
	std::vector<Character*> combatants;
	Character player;
};

