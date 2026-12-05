#include "Battle.h"
#include "Player.h"
#include "Monster.h"
#include<iostream>
#include<string>
#include<random>
static std::mt19937 gen(std::random_device{}());

std::string Battle::P_Compare_points(Player& player,int& points)//硬币拼点
{
    int num = 0;//随机数
	player.SetMax_value() = 0;//最大值初始化为0
	player.SetPNum().clear();//拼点结果初始化为空
    for (int i = 0; i < player.GetNumber_of_coins(); i++)//循环次数为玩家的硬币数
    {
        if(player.GetSanity() > 10 && player.GetSanity() <= 30)//理智值在10到30之间
        {
            std::bernoulli_distribution coin(0.75);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到75之间
            {
				player.SetMax_value() += player.GetChange_value();//最大值为基础值加变动值
                player.SetPNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到75之间
            {
                player.SetPNum() += "反";//拼点结果为反
            }
        }
        else if (player.GetSanity() > 30)//理智值大于30
        {
            std::bernoulli_distribution coin(0.9);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到90之间
            {
                player.SetMax_value() += player.GetChange_value();//最大值为基础值加变动值
                player.SetPNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到90之间
            {
                player.SetPNum() += "反";//拼点结果为反
            }
        }
        if (player.GetSanity() >= -10 && player.GetSanity() <= 10)//理智值在-10到10之间
        {
            std::bernoulli_distribution coin(0.5);//随机数为0或1
            if (coin(gen))//如果随机数为1
            {
                player.SetMax_value() += player.GetChange_value();//最大值为基础值加变动值
                player.SetPNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数为0
            {
                player.SetPNum() += "反";//拼点结果为反
            }
        }
        else if (player.GetSanity() >= -30 && player.GetSanity() < -10)//理智值在-30到-10之间
        {
            std::bernoulli_distribution coin(0.25);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到25之间
            {
                player.SetMax_value() += player.GetChange_value();//最大值为基础值加变动值
                player.SetPNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到25之间
            {
                player.SetPNum() += "反";//拼点结果为反
            }
        }
        else if (player.GetSanity() < -30)//理智值小于-30
        {
            std::bernoulli_distribution coin(0.1);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到10之间
            {
                player.SetMax_value() += player.GetChange_value();//最大值为基础值加变动值
                player.SetPNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到10之间
            {
                player.SetPNum() += "反";//拼点结果为反
			}
        }
    }
    return player.SetPNum();
}
std::string Battle::M_Compare_points(Monster& monster, int& points)//硬币拼点
{
    int num = 0;//随机数
	monster.SetMax_value() = 0;//最大值初始化为0
	monster.SetMNum().clear();//拼点结果初始化为空
    for (int i = 0; i < monster.GetNumber_of_coins(); i++)//循环次数为怪物的硬币数
    {
        if (monster.GetSanity() >= -10 && monster.GetSanity() <= 10)//理智值在-10到10之间
        {
            std::bernoulli_distribution coin(0.5);//随机数为0或1
            if (coin(gen))//如果随机数为1
            {
                monster.SetMax_value() += monster.GetChange_value();//最大值为基础值加变动值
                monster.SetMNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数为0
            {
                monster.SetMNum() += "反";//拼点结果为反
            }
        }
        else if (monster.GetSanity() >= -30 && monster.GetSanity() < -10)//理智值在-30到-10之间
        {
            std::bernoulli_distribution coin(0.25);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到25之间
            {
                monster.SetMax_value() += monster.GetChange_value();//最大值为基础值加变动值
                monster.SetMNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到25之间
            {
                monster.SetMNum() += "反";//拼点结果为反
            }
        }
        else if (monster.GetSanity() < -30)//理智值小于-30
        {
            std::bernoulli_distribution coin(0.1);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到10之间
            {
                monster.SetMax_value() += monster.GetChange_value();//最大值为基础值加变动值
                monster.SetMNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到10之间
            {
                monster.SetMNum() += "反";//拼点结果为反
            }
        }
		else if (monster.GetSanity() > 10 && monster.GetSanity() <= 30)//理智值在10到30之间
        {
			std::bernoulli_distribution coin(0.75);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到75之间
            {
                monster.SetMax_value();//最大值为基础值加变动值
                monster.SetMNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
            else//如果随机数不在1到75之间
            {
                monster.SetMNum() += "反";//拼点结果为反
			}
        }
		else//如果理智值大于30
        {
            std::bernoulli_distribution coin(0.9);//随机数为1到100之间的整数
            if (coin(gen))//如果随机数在1到90之间
            {
				monster.SetMax_value() += monster.GetChange_value();//最大值为变动值
				monster.SetMNum() += "正";//拼点结果为正
				points++;//硬币翻正的数量加1
            }
			else//如果随机数不在1到90之间
            {
                monster.SetMNum() += "反";//拼点结果为反
            }
        }
    }
	return monster.SetMNum();//返回拼点结果
}
std::string Battle::Compare(Player& player, Monster& monster)
{
    if (player.SetMax_value() > monster.SetMax_value())
    {
		player.PReasult() = "拼点胜利！";
    }
    else if(player.GetMax_value() == monster.GetMax_value())
    {
        player.PReasult() = "拼点平局！";
    }
    else
    {
        player.PReasult() = "拼点失败！";
	}
    return player.PReasult();
}
void Battle::Sanity(Player& player, Monster& monster)
{
    if (player.PReasult() == "拼点胜利！")
    {
        player.AddSanity();
        monster.DeleteSanity();
    }
    else if (player.PReasult() == "拼点平局！")
    {
        
    }
    else
    {
        player.DeleteSanity();
        monster.AddSanity();
    }
}
void Battle::Damage(Player& player, Monster& monster)
{
    int dmg1 = player.GetMax_value();
    int dmg2 = monster.GetMax_value();
    if (player.PReasult() == "拼点胜利！")
    {
        monster.DeleteHP(dmg1);
    }
    else if (player.PReasult() == "拼点失败！")
    {
        player.DeleteHP(dmg2);
    }
    else
    {

    }
}
void Battle::WinOrLose(Player& player, Monster& monster)
{
    if (player.GetHP() <= 0)
    {
        std::cout << "你输了！游戏结束，退出" << std::endl;
		system("pause");
		system("cls");
		exit(0);
    }
    else if (monster.GetHP() <= 0)
    {
        std::cout << "你赢了！游戏结束，退出" << std::endl;
        system("pause");
        system("cls");
        exit(0);
	}
}