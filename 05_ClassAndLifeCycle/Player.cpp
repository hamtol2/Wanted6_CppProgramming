#include "Player.h"
#include <iostream>

Player::Player(const std::string& name, int level)
	: name(name), level(level)		// 멤버 이니셜라이저.
{
	// 출력.
	std::cout << name << " 생성\n";
}

Player::~Player()
{
	std::cout << name << " 소멸\n";
}

void Player::Print()
{
	std::cout << "이름: " << name << " | 레벨: " << level << "\n";
	//std::cout << "정보 출력\n";
}
