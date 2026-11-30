#pragma once
#include <vector>
#include "Character.h"
class Combat
{

public:
	//constructor
	Combat();

	//methods
	static void StartCombat(Combat _combat);

private:
	std::vector<Character*> combatants;
};

