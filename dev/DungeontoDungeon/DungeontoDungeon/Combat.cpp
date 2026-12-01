#include "Combat.h"
#include "Helper.h"

std::vector<Character*> Combat::Combatants() { return combatants; }
Character Combat::Player() const { return player; }

void Combat::SetPlayer(Character _player) { player = _player; }
void Combat::SetCombatants(std::vector<Character*> _combatants){	combatants = _combatants;}

void Combat::TurnOrder()
{
	//for only two combatants right now and random hasn't been implemented
	if (Combatants()[0]->Initiative() < Combatants()[1]->Initiative())
	{
		Character* tempChar = Combatants()[0];
		Combatants()[0] = Combatants()[1];
		Combatants()[1] = tempChar;
	}

}
void Combat::StartCombat(Combat& _combat)
{
	//userInput
	//generate enemies
	Character enemy1{ "Goblin", 50, 10, 5 };
	Character* enemyptr1 = &enemy1;
	(_combat.combatants).push_back(enemyptr1);
	_combat.TurnOrder();
	
	//engage in combat for each enemy
	//how to determine if the player is going? mark the player in the combat object somehow
	unsigned int userInput = Helper::GetMenuChoice(1, 4);
}


/*
to edit bubblesort
		for (int i = 0; i < size; i++)
		{
			if (i == 0)
				printf("Original Array:  %i", arr[i]);	//different to prevent the print of the array starting with a comma
			else
				printf(", %i", arr[i]);
		}
		printf("\n");

		bool swap;		//boolean to tell if the sorting is finished
		int flexSize = size;	//size that can be modified so the original size can be used for printing
		do
		{
			swap = false;
			for (int i = 1; i <= flexSize - 1; i++) //cycles through elements of the int array and moves an element up in the array if the element in front of it is smaller
			{
				if (arr[i - 1] > arr[i])
				{//swaps the position of elements in the array and records a swap happened to continue the while loop
					int temp = arr[i - 1];
					arr[i - 1] = arr[i];
					arr[i] = temp;
					swap = true;
				}
			}
			--flexSize;	//shrinks the for loop iterations so the same two elements aren't compared twice
		} while (swap); //ends the while loop once no swaps are detected

		for (int i = 0; i < size; i++) //prints out the elements of the array
		{
			if (i == 0)
				printf("Sorted array:  %i", arr[i]);	//different to prevent the print of the array starting with a comma
			else
				printf(", %i", arr[i]);
		}
		printf("\n");

*/