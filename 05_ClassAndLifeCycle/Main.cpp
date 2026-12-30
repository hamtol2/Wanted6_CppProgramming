// 내가 만든 헤더.
#include "Player.h"

// 외부 헤더.
#include <iostream>

#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>

// 진입점(Entry Point).
int main()
{
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);

	Player a("Ronnie", 20);
	//Player b("Knight", 50);
	//a.Print();
	//b.Print();
	//
	////Player c(a);
	Player c = a;
	//Player d("Tester", 50);
	//d = b;

	//Player* player = PlayerCreator::CreatePlayer("Ronnie", 50);
	//delete player;

	//Print(player);
}