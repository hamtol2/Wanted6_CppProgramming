#pragma once

#include <string>

// Value Category.

// 이름, 레벨, 최대 레벨 값을 가지는 클래스.
class Player
{
	// 친구 등록.
	friend class PlayerCreator;

public:
	//Player(const std::string& name, int level);
	Player(const char* name, int level);
	~Player();

	// 복사 생성자.
	Player(const Player& other);

	// 복사 대입 연산자.
	Player& operator=(const Player& other);

public:
	// 정보 출력 함수.
	void Print();

private:
	//std::string name;
	char* name = nullptr;
	int level = 1;
	const int maxLevel = 100;
};

//class PlayerCreator
//{
//public:
//	static Player* CreatePlayer(const std::string& name, int level)
//	{
//		Player* newPlayer = new Player(name, level);
//
//		// 검증. 로직.....
//
//		return newPlayer;
//	}
//};