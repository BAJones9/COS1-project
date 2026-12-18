#pragma once
#include <string>
#include "Enemy.h"
#include "Combat.h"

class File_Handling
{
public:
	File_Handling();

	
	//getters


	//setters

	
	//methods
	Combat LoadCombat(std::string _fileName);
	void SavePlayer(Combat _combat);


private:
	std::string filename;
	Character player;
	std::vector<Enemy> enmeies;

	
};

