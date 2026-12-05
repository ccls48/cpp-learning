#include "Player.h"
#include<iostream>
void Player::Init_Player(int n)//初始化并选择角色
{
    while (n < 1 || n > 5)
    {
        std::cout << "超出范围，请重新输入：" << std::endl;
        std::cout << "1.浮士德" << std::endl;
        std::cout << "2.默尔索" << std::endl;
        std::cout << "3.罗佳" << std::endl;
        std::cout << "4.鸿路" << std::endl;
        std::cout << "5.希斯克利夫" << std::endl;
        std::cin >> n;
        system("pause");
		system("cls");
    }
    if (n == 1) 
    { name = "浮士德"; HP = 220; Number_of_coins = 4; Change_value = 5;  sanity = 0; Max_value = 0; }
    else if (n == 2) 
    { name = "默尔索"; HP = 330; Number_of_coins = 2; Change_value = 5;  sanity = 0; Max_value = 0; }
    else if (n == 3)
    { name = "罗佳"; HP = 300; Number_of_coins = 3; Change_value = 3;  sanity = 3; Max_value = 0; }
    else if (n == 4) 
    { name = "鸿路"; HP = 300; Number_of_coins = 1; Change_value = 10; sanity = 0; Max_value = 0; }
    else 
    { name = "希斯克利夫"; HP = 300; Number_of_coins = 4; Change_value = 3; sanity = 0; Max_value = 0; }
}
void Player::Information(Player& player)
{
    std::cout << "角色：" << player.PGetName() << std::endl;
    std::cout << "理智值：" << player.GetSanity() << std::endl;
    std::cout << "生命值：" << player.GetHP() << std::endl;
    std::cout << "硬币数：" << player.GetNumber_of_coins() << std::endl;
    std::cout << "变动值: " << player.GetChange_value() << std::endl;
	std::cout << "拼点过程: " << player.SetPNum() << std::endl;
	std::cout << "拼点结果: " << player.PReasult() << std::endl;
}
