#include "Combat.h"
#include "Helper.h"

Combat::Combat(std::vector<Character> _combatants, Character _player, int _playerTurn) :
	combatants(_combatants), player(_player), playerTurn(_playerTurn) {}

std::vector<Character> Combat::Combatants() { return combatants; }
Character Combat::Player() const { return player; }
int Combat::PlayerTurn() const { return playerTurn; }

void Combat::SetCombatants(std::vector<Character>& _combatants) { combatants = _combatants; }
void Combat::SetPlayer(Character& _player) { player = _player; }
void Combat::SetPlayerTurn(int& _playerTurn) { playerTurn = _playerTurn; }

enum MenuOptions		//enum created to organize player choices in the startcombat method
{
	ATTACK = 1,
	SAVE_PLAYER,
	QUIT
};

void Combat::TurnOrder()	//instructor says this will return a copy need to test this with different creatures
{
	if (combatants.size() > 1)
	{
		bool swap;		//boolean to tell if the sorting is finished
		int flexSize = combatants.size();	//size that can be modified so the original size can be used for printing
		do
		{
			swap = false;
			for (int i = 1; i <= flexSize - 1; i++) //cycles through elements of the character* array and moves an element up in the array if the element in front of it is smaller
			{
				if ((combatants)[i - 1].Initiative() > (combatants)[i].Initiative())
				{//swaps the position of elements in the array and records a swap happened to continue the while loop
					Character temp = (combatants)[i - 1];
					(combatants)[i - 1] = (combatants)[i];
					(combatants)[i] = temp;
					swap = true;
				}
			}
			--flexSize;	//shrinks the for loop iterations so the same two elements aren't compared twice
		} while (swap); //ends the while loop once no swaps are detected
	}
	//SetCombatants(combatants);

	//enemy combat order has been arranged
	//detemrine where the player falls in this
	bool playerTurnSet = false;	//if the 
	for (int i = 0; i < Combatants().size(); i++)
	{
		if (player.Initiative() > ((Combatants())[i]).Initiative())
		{
			playerTurn = i;
			playerTurnSet = true;
			break;
		}
	}
	if (!playerTurnSet)
		playerTurn = Combatants().size();


	////for only two combatants right now and random hasn't been implemented
	//if (Combatants()[0]->Initiative() < Combatants()[1]->Initiative())
	//{
	//	Character* tempChar = Combatants()[0];
	//	Combatants()[0] = Combatants()[1];
	//	Combatants()[1] = tempChar;
	//}

}

//generate enemies (gonna need to change combat class and associated methods)
void Combat::GenerateEnemies(int foes)
{
	std::string foeName;
	int foeHP = 50;
	int foeMaxHP = 50;
	int foeAT = 8;
	int foeInitiative = 4;
	for (int i = 1; i < foes + 1; i++) //starts at one and ends at plus one to make sure the enemy names start at one instead of zero and the loop still has the right number of iterations
	{
		foeName = "Goblin" + std::to_string(i);
		combatants.push_back(Character{ foeName, foeHP, foeMaxHP, foeAT, foeInitiative });
	}
}


//targeting
int Combat::Targeting() const
{
	//choose attack target then run attack on them
	std::cout << "Targets\n";
	for (int i = 0; i < combatants.size(); i++)			//might be able to use this for loop later for more targeting like heals, spells, items
	{
		std::cout << i + 1 << ") " << combatants[i].Name() << "\n";
	}
	int menuMin = 1;
	int target;

	std::cout << "Who would you like to target? (1 - " << combatants.size() << ")\t";
	target = Helper::GetMenuChoice(menuMin, combatants.size()) - 1;		//minus one to account for the vector index starting at 0
	std::cout << "\n";

	return { target };
}
// multiple targets (for something that hits some but not one or all)



void Combat::CheckForDead()
{
	for (int i = 0; i < combatants.size(); i++)
	{
		if (combatants[i].Health() <= 0)
		{
			std::cout << combatants[i].Name() << " has fallen\n";
			combatants.erase(combatants.begin() + i);
			if (playerTurn != 0)
			{
				int newTurn = playerTurn - 1;
				SetPlayerTurn(newTurn);
			}
		}
	}
}


void Combat::StartCombat()
{
	//userInput
	//generate enemies
	//Character enemy1{ "Goblin", 50, 10, 5 };
	////Character enemyptr1 = &enemy1;
	//(combatants).push_back(enemy1);
	GenerateEnemies(3);
	TurnOrder();
	bool playerQuit = false;
	int menuMin = 1;
	int menuMax = QUIT;
	int target;
	
	//engage in combat for each enemy
	//how to determine if the player is going? mark the player in the combat object somehow
	while (player.Health() != 0 and combatants.size() != 0 and !playerQuit)		//loop will end if the player is defeated or all enemies are defeated
	{
		for (int i = 0; i < ((combatants).size() + 1); i++)
		{
			if (i == playerTurn)
			{
				std::cout << "\n";
				player.PrintStats(2);
				
				std::cout << "Enemies\n";
				for (int i = 0; i < combatants.size(); i++)
				{
					combatants[i].PrintStats(1);
				}
				std::cout << "\n";

				
				std::cout << "Combat Options\n" << ATTACK << ")Attack\n" << SAVE_PLAYER << ")Save Player\n"
					<< QUIT << ")Quit\n\nWhat would you like to do? (" 
					<< menuMin << " - " << menuMax << ")\t"; //using enum in combat menu choices to make it more adaptable later
				unsigned int userInput = Helper::GetMenuChoice(menuMin, menuMax);
				std::cout << "\n";

				//need to designate combat option then designate who to target with the combat option
				switch (userInput)
				{
				case 1:	//Attack 
					target = Targeting();
					player.Attack((combatants[target]));
					break;
				case SAVE_PLAYER:	//Save Player
					//saves player
					break;
				case QUIT: //quits combat
					playerQuit = true;
					break;
				default:
					std::cout << "That input was incorrect\n";
					break;
				}
				CheckForDead();
			}


			if (i >= (combatants).size() or player.Health() == 0 or combatants.size() == 0 or playerQuit)
			{
				break;
			}
			combatants[i].Attack(player);//much more decision making to be added later
			CheckForDead();
		}
	}
	if (player.Health() == 0)
	{
		std::cout << "\nplayer was defeated\n";
	}
	else if (combatants.empty() == true)
	{
		std::cout << "\nYou win!! All enemies have been defeated.\n";
	}
	else if (playerQuit)
	{
		std::cout << "\nQuit game\n";
	}
	Helper::PauseAndClearConosle();
	//put conditions for battle exit here, did player win, did they lose, did they quit?
	
	
	
}


/*
to edit bubblesort
		static void BubbleSort(combat _combat)	//(pointer to the array and its size).
	{
		//Description: Implements the bubble sort algorithm to sort an 
		//array of integers. It should take the array and its size as 
		// parameters and sort the array in ascending order.
		for (int i = 0; i < size; i++)
		{
			if (i == 0)
				printf("Original Array:  %i", arr[i]);	//different to prevent the print of the array starting with a comma
			else
				printf(", %i", arr[i]);
		}
		printf("\n");

		bool swap;		//boolean to tell if the sorting is finished
		int flexSize = Combatants().size();	//size that can be modified so the original size can be used for printing
		do
		{
			swap = false;
			for (int i = 1; i <= flexSize - 1; i++) //cycles through elements of the int array and moves an element up in the array if the element in front of it is smaller
			{
				if ((Combatants())[i - 1].Initiative() > (Combatants())[i].Initiative())
				{//swaps the position of elements in the array and records a swap happened to continue the while loop
					int temp = (Combatants())[i - 1];
					(Combatants())[i - 1] = (Combatants())[i];
					(Combatants())[i] = temp;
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
	}

*/