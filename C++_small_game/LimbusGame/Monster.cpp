#include "Monster.h"
#include<iostream>
#include<random>
static std::mt19937 gen(std::random_device{}());
void Monster::Init_Monster()//初始化怪物
{
    static std::discrete_distribution<int> d({1,2,3,4});
    int id = d(gen);
    while (id < 1 || id>4)
    {
        std::cout << "超出范围,重新生成1"<<std::endl;
        id = d(gen);
        if (id < 1 || id>4)
        {
            std::cout << "错误";
        }
	}
	if (id == 1)//怪物1
    { name = "李恩", HP = 400, Number_of_coins = 9, Change_value = 1, sanity = 0; Max_value = 0; }
	else if (id == 2)//怪物2
    { name = "雷横", HP = 500, Number_of_coins = 5, Change_value = 2, sanity = 0; Max_value = 0; }
	else if (id == 3)//怪物3
    { name = "克罗默", HP = 300, Number_of_coins = 3, Change_value = 3, sanity = 0; Max_value = 0; }
	else if (id == 4)//怪物4
	{ name = "绽放E.G.O::山茶花", HP = 700, Number_of_coins = 2, Change_value = 4, sanity = 0; Max_value = 0;}
    else
    { }
}
void Monster::Information(Monster& monster)
{
    std::cout << "敌人：" << monster.MGetName() << std::endl;
    std::cout << "理智值：" << monster.GetSanity() << std::endl;
    std::cout << "生命值：" << monster.GetHP() << std::endl;
    std::cout << "硬币数：" << monster.GetNumber_of_coins() << std::endl;
    std::cout << "变动值: " << monster.GetChange_value() << std::endl;
	std::cout << "拼点过程: " << monster.SetMNum() << std::endl;
}