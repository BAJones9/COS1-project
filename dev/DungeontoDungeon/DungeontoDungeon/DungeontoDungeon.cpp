// DungeontoDungeon.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Combat.h"

int main()
{
	// include memory leak detection ( needs to be at top of main )
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	_CrtSetBreakAlloc(-1); // set block of memory to find memory leak
	_CrtDumpMemoryLeaks();


	std::cout << "Welcome to the Gauntlet\n";		//opening text

	bool endloop = false;
	std::string userInput;
	Character player;
	int minChoice = 1;
	int maxChoice = 4;
	std::vector<Character> combatants;

	while (!endloop)
	{
		if (player.Name() == "")
		{
			std::cout << "Player: Unnamed\n";
		}
		else
		{
			std::cout << "Player: " << player.Name() << "\n";
		}
		std::cout << "1) Create a player\n2) Load Player\n3) Start playing: Enter the Gauntlet\n4) Exit\n\nPlease type in a number designating the option you would like to choose (" << minChoice << " - " << maxChoice << ")\t";
		std::getline(std::cin, userInput);
		std::cout << "\n";

		try
		{
			
			switch (stoi(userInput))
			{
			case 1:
				//std::cout << "1 create player\n";
				player.CreateCharacter();
				break;
			case 2:
				std::cout << "2 load player\n";
				//place for the load player method
				break;
			case 3:
			{
				std::cout << "Starting Combat in the Gauntlet\n\n";
				Combat combat1{ combatants, player };	//created here so it is only created when needed
				combat1.StartCombat();
				break;
			}
			case 4:
				std::cout << "4 exit\n";
				//place any methods that need to be done before 
				endloop = true;	//ends loop and exits the program
				break;


			default:
				std::cout << "That number is not out of the option range (" << minChoice << " - " << maxChoice << ")\n";		//message for invalid input
				break;
			}
			
		}
		catch (const std::invalid_argument&)
		{
			if (userInput == "\n")
				std::cout << "found error";
			std::cout << "Please# type in a number between " << minChoice << " and " << maxChoice << "\n";
		}
		catch (const std::out_of_range&)
		{
			std::cout << "That## number is too large for this menu";
		}
		catch (...)
		{
			std::cout << "Error### occured\n";
		}





	}


}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
