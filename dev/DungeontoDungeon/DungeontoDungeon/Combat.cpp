#include "Combat.h"
#include "Helper.h"

//constructor
Combat::Combat(std::vector<Enemy> _combatants, Character _player, int _playerTurn, bool _playerQuit) :
	combatants(_combatants), player(_player), playerTurn(_playerTurn), playerQuit(_playerQuit){}

//getters
const std::vector<Enemy>& Combat::Combatants() { return combatants; }
const Character& Combat::Player() const { return player; }
int Combat::PlayerTurn() const { return playerTurn; }
bool Combat::PlayerQuit() const { return playerQuit; }

//setters
void Combat::SetCombatants(std::vector<Enemy>& _combatants) { combatants = _combatants; }
void Combat::SetPlayer(Character& _player) { player = _player; }
void Combat::SetPlayerTurn(int& _playerTurn) { playerTurn = _playerTurn; }
void Combat::SetPlayerQuit(bool _playerQuit) { playerQuit = _playerQuit; }


enum MenuOptions		//enum created to organize player choices in the startcombat method
{
	START_MENU = 0,	//starts the menu so I can referense this for the beginning of the menu plus 1
	ATTACK = 1,
	INVENTORY,
	//SAVE_PLAYER,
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
					Enemy temp = (combatants)[i - 1];
					(combatants)[i - 1] = (combatants)[i];
					(combatants)[i] = temp;
					swap = true;
				}
			}
			--flexSize;	//shrinks the for loop iterations so the same two elements aren't compared twice
		} while (swap); //ends the while loop once no swaps are detected
	}
	//SetCombatants(combatants);
	PlayerTurnOrder();

}

void Combat::PlayerTurnOrder()
{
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
}

//generate enemies (gonna need to change combat class and associated methods)
void Combat::GenerateEnemies(int foes)
{
	std::string foeName;
	int foeHP = 50;
	int foeMaxHP = 50;
	int foeAT = 5;
	int foeInitiative = 4;
	std::vector<Items*> foeLootTable;
	std::vector<Items*> foeInventory;

	for (int i = 1; i < foes + 1; i++) //starts at one and ends at plus one to make sure the enemy names start at one instead of zero and the loop still has the right number of iterations
	{
		foeName = "Goblin" + std::to_string(i);
		Items* item1 = new Items{ "Health Potion", "will fill in", 1 };
		Items* item2 = new Items{ "Health Potion", "will fill in", 1 };
		Items* item3 = new Items{ "Health Potion", "will fill in", 1 };
		Items* item4 = new Items{ "Health Potion", "will fill in", 1 };
		foeInventory = { item1, item2 };
		foeLootTable = { item3, item4 };
		combatants.push_back(Enemy{ foeName, foeHP, foeMaxHP, foeAT, foeInitiative, foeInventory, foeLootTable });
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
	int menuMin = START_MENU + 1;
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
			combatants[i].LootDrop(player);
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

//print player and enmies
void Combat::PrintPlayerAndEnemies()
{
	std::cout << "\n";
	player.PrintStats(2);

	std::cout << "Enemies\n";
	for (int i = 0; i < combatants.size(); i++)
	{
		combatants[i].PrintStats(1);
	}
	std::cout << "\n";
}

//combat menu
void Combat::CombatMenu()
{
	int menuMin = START_MENU + 1;
	int menuMax = QUIT;
	int target;
	
	PrintPlayerAndEnemies();

	std::cout << "Combat Options\n" << ATTACK << ")Attack\n" << INVENTORY << ")Inventory\n"		//<< SAVE_PLAYER << ")Save Player\n"
		<< QUIT << ")Quit\n\nWhat would you like to do? ("
		<< menuMin << " - " << menuMax << ")\t"; //using enum in combat menu choices to make it more adaptable later
	unsigned int userInput = Helper::GetMenuChoice(menuMin, menuMax);
	std::cout << "\n";

	//need to designate combat option then designate who to target with the combat option
	switch (userInput)
	{
	case ATTACK:	//Attack
		target = Targeting();
		player.Attack((combatants[target]));
		break;
	case INVENTORY:
		player.PrintInventory();
		break;
	//case SAVE_PLAYER:	//Save Player		//commented out until the save and load option are added later on
	//	//saves player
	//	std::cout << "save player\n";
	//	break;
	case QUIT: //quits combat
		SetPlayerQuit(true);
		break;
	default:
		std::cout << "That input was incorrect\n";
		break;
	}
	CheckForDead();
}

//print message for end game might make end combat a ending object
void Combat::EndGameMessage()
{
	if (player.Health() == 0)
	{
		std::cout << "\n" << player.Name() << " was defeated\n";
	}
	else if (combatants.empty() == true)
	{
		std::cout << "\n" << player.Name() << " Won!! All enemies have been defeated.\n";
	}
	else if (PlayerQuit())
	{
		std::cout << "\n" << player.Name() << " quit the game\n";
	}
	Helper::PauseAndClearConosle();
}


void Combat::StartCombat()
{
	GenerateEnemies(2);
	TurnOrder();
	SetPlayerQuit(false);
	//engage in combat for each enemy
	//how to determine if the player is going? mark the player in the combat object somehow
	while (player.Health() != 0 and combatants.size() != 0 and !playerQuit)		//loop will end if the player is defeated or all enemies are defeated
	{
		for (int i = 0; i < ((combatants).size() + 1); i++)
		{
			if (i == playerTurn)
			{
				CombatMenu();
			}

			if (i >= (combatants).size() or player.Health() == 0 or combatants.size() == 0 or playerQuit)
			{
				break;
			}
			combatants[i].Attack(player);//much more decision making to be added later
			CheckForDead();
		}
	}
	EndGameMessage();	//prints a different endgame message based on what caused the quit
}