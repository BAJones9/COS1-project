#pragma once
#include <vector>
#include "Character.h"
class Combat
{

public:
	//constructor
	Combat(std::vector<Character> _combatants, Character player, int playerTurn = 0);

	//getters
	std::vector<Character> Combatants();
	Character Player() const;
	int PlayerTurn() const;

	//setters
	void SetCombatants(std::vector<Character>& _combatants);
	void SetPlayer(Character& _player);
	void SetPlayerTurn(int& _playerTurn);
	
	//methods
	void TurnOrder();
	void GenerateEnemies(int foes);
	int Targeting() const;
	void CheckForDead();
	void StartCombat();


private:
	std::vector<Character> combatants;
	Character player;
	int playerTurn;
};

