#pragma once
#include<string>
class Player//玩家类
{
private:
    std::string name;//玩家姓名
    int HP = 100;//玩家生命值
    int Number_of_coins = 1;//玩家硬币数
    int Change_value = 1;//玩家变动值
    int sanity = 0;//玩家理智值
	int Max_value = 0;//玩家硬币最大值
	int damage = 0;//伤害
	std::string PNum;//玩家拼点结果
	std::string result;//玩家拼点结果
public:
	void Init_Player(int n);//初始化并选择角色
	const std::string& PGetName() const { return name; };//获取玩家姓名
	const int GetHP() const { return HP; };//获取玩家生命值
	const int GetNumber_of_coins() const { return Number_of_coins; };//获取玩家硬币数
	const int GetChange_value() const { return Change_value; };//获取玩家变动值
	const int GetSanity() const { return sanity; };//获取玩家理智值
	const int GetMax_value() const { return Max_value; };//获取玩家硬币最大值
	void Information(Player& player);

	int DeleteHP(int dmg)//扣血
	{
		HP -= dmg;
		if (HP < 0) HP = 0;
		return HP;
	}
	int DeleteSanity()//扣理智值
	{
		sanity -= 10;
		if (sanity < -45) sanity = -45;
		return sanity;
	}
	int AddSanity()//加理智值
	{
		sanity += 10;
		if (sanity > 45) sanity = 45;
		return sanity;
	}
	int& SetMax_value()//设置玩家硬币最大值
	{
		return Max_value;
	}
	int Damage()//伤害
	{
		damage = 0;
		return damage;
	}
	std::string& SetPNum()//设置玩家拼点正负
	{
		return PNum;
	}
	std::string& PReasult()//设置玩家拼点结果
	{
		return result;
	}
};