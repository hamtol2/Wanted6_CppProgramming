#pragma once

#include <string>

// 이름, 레벨, 최대 레벨 값을 가지는 클래스.
class Player
{
public:
	Player(const std::string& name, int level);
	~Player();

	// 정보 출력 함수.
	void Print();

private:
	std::string name;
	int level = 1;
	const int maxLevel = 100;
};
