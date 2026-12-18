#pragma once
#include <vector>
//#include "Character.h" //redundant with Enemy.h included
#include "Enemy.h"
class Combat
{

public:
	//constructor
	Combat(std::vector<Enemy> _combatants, Character player, int playerTurn = 0, bool _playerQuit = false);

	//getters
	const std::vector<Enemy>& Combatants();
	const Character& Player() const;
	int PlayerTurn() const;
	bool PlayerQuit() const;

	//setters
	void SetCombatants(std::vector<Enemy>& _combatants);
	void SetPlayer(Character& _player);
	void SetPlayerTurn(int& _playerTurn);
	void SetPlayerQuit(bool _playerQuit);	//I didn't make this by reference because I can just change by value in the source file. I didn't feel that creating a value for each method I needed to change the player qiut variable wasn't very efifcient

	
	//methods
	void TurnOrder();
	void PlayerTurnOrder();
	void GenerateEnemies(int foes);
	int Targeting() const;
	void CheckForDead();
	void PrintPlayerAndEnemies();
	void CombatMenu();
	//bool CheckForGameEnd();
	void StartCombat();
	void EndGameMessage();


private:
	std::vector<Enemy> combatants;
	Character player;
	int playerTurn;
	bool playerQuit;
};

