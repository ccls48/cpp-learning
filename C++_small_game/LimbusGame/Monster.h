#pragma once
#include<string>
class Monster
{
private:
    std::string name;
    int HP = 100;
    int Number_of_coins = 1;
    int Change_value = 1;
    int sanity = 0;
    int Max_value = 0;
	int damage = 0;
    std::string MNum;
	std::string result;
public:
	void Init_Monster();//初始化怪物
	int GetSanity(Monster& B);//获取理智值
	const std::string& MGetName() const { return name; };//获取怪物姓名
	const int GetHP() const { return HP; };//获取怪物生命值
	const int GetNumber_of_coins() const { return Number_of_coins; };//获取怪物硬币数
	const int GetChange_value() const { return Change_value; };//获取怪物变动值
	const int GetSanity() const { return sanity; };//获取怪物理智值
	const int GetMax_value() const { return Max_value; };//获取怪物硬币最大值
	void Information(Monster& monster);//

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
	int& SetMax_value()//设置怪物硬币最大值
	{ 
		return Max_value;
	}
	int Damage()//伤害
	{ return damage; }
	std::string& SetMNum()//设置怪物拼点正负
	{ return MNum; }
	std::string& MReasult()//设置怪物拼点结果
	{ return result; }
};