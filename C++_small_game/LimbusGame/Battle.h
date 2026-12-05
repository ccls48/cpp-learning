#include "Player.h"
#include "Monster.h"
#pragma once
#include<string>

class Battle
{
public:
	std::string M_Compare_points(Monster& monster, int& point);
	std::string P_Compare_points(Player& player, int& point);
	std::string Compare(Player& player, Monster& monster);
	void Sanity(Player& player, Monster& monster);
	void Damage(Player& player, Monster& monster);
	void WinOrLose(Player& player, Monster& monster);
};