#include "Combat.h"

std::vector<Character*> Combat::Combatants() { return combatants; }

void Combat::SetCombatants(std::vector<Character*> _combatants)
{
	combatants = _combatants;
}
std::vector<Character*> Combat::TurnOrder()
{
	//for only two enemies right now and random hasn't been implemented
	if (Combatants()[0]->Initiative() < Combatants()[1]->Initiative())
	{
		Character* tempChar = Combatants()[0];
		Combatants()[0] = Combatants()[1];
		Combatants()[1] = tempChar;
	}
}
void Combat::StartCombat(Combat _combat)
{
	//userInput
	
}