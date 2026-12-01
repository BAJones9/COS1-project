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

	//setters
	void SetCombatants(std::vector<Character*> _combatants);
	
	//methods
	void TurnOrder();
	static void StartCombat(Combat _combat);


private:
	std::vector<Character*> combatants;
};

