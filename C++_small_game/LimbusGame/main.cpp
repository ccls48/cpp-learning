#include "Player.h"
#include "Monster.h"
#include "Battle.h"
#include<iostream>
#include<conio.h>
#include<cstdlib>
#include<ctime>
#include<string>

int main()
{
	Player player;
	Monster monster;
	Battle battle;
	int n = 0, num = 1, skill = 0, ppoint = 0, mpoint = 0;
	std::cout<<"Welcome to the LimbusCompany!" << std::endl;
    for(int i =0; i<=29; i++)
    {
        std::cout<<"=";
	}
	std::cout << std::endl;
	system("pause");
	system("cls");
	std::cout << "选择角色(输入角色编号)" << std::endl;
	std::cout << "1.浮士德" << std::endl;
	std::cout << "2.默尔索" << std::endl;
	std::cout << "3.罗佳" << std::endl;
	std::cout << "4.鸿路" << std::endl;
	std::cout << "5.希斯克利夫" << std::endl;
	std::cin >> n;
	system("pause");
	system("cls");
	player.Init_Player(n);
	player.Information(player);
	std::cout << "生成敌人(随机):" << std::endl;
	monster.Init_Monster();
	monster.Information(monster);
	system("pause");
	system("cls");
	while (player.GetHP() > 0 && monster.GetHP() > 0)
	{
		std::cout << "第" << num << "幕" << std::endl;
		std::cout << "技能(输入序号) : 1.攻击" << std::endl;
		std::cin >> skill;
		if (skill == 1)
		{
			battle.P_Compare_points(player, ppoint);
			battle.M_Compare_points(monster, mpoint);
			battle.Compare(player, monster);
			battle.Sanity(player, monster);
			battle.Damage(player, monster);
			player.Information(player);
			for (int i = 0; i <= 29; i++)
			{
				std::cout << "=";
			}
			std::cout << std::endl;
			monster.Information(monster);
		}
		num++;
		system("pause");
		system("cls");
	}
	battle.WinOrLose(player, monster);
    return 0;
}