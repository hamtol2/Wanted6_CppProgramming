#pragma once

#include <string>
#include <iostream>

// 이름, 레벨을 관리하는 플레이어 클래스.
class Player
{
public:
	Player(const std::string& name, int level);
	~Player() = default;

	// 출력 함수 (연산자 오버로딩).
	friend std::ostream& operator<<(std::ostream& os, const Player& p);

private:
	// 변수는 감추고.
	std::string name;
	int level = 1;
};

// 출력을 위한 연산자 오버로딩.
//std::ostream& operator<<(std::ostream& os, const Player& p);