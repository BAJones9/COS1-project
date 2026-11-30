#pragma once
#include "Character.h"
class Game
{
public:
	//constructor
	Game(const Character _player, const bool gameEnd);

	//getters

	//setters

	//methods


	//void SavePlayer()	//I/O files will be saved for later in class
	//void SavePlayer()	//I/O files will be saved for later in class

private:
	Character player;
	bool gameEnd;
};

