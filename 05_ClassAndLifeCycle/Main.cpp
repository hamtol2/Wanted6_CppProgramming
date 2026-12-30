// 내가 만든 헤더.
#include "Player.h"

// 외부 헤더.
#include <iostream>

// 진입점(Entry Point).
int main()
{
	//Player a("Ronnie", 20);
	//Player b("Knight", 50);
	//a.Print();
	//b.Print();

	Player* player = new Player("Ronnie", 20);
	player->Print();
	//Print(player);

	delete player;
	player = nullptr;
}