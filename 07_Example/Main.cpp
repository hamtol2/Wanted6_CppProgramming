#include <Actor/Player.h>
#include <iostream>
#include <vector>		// 실행하면서 알아서 크기가 변하는 배열.

int main()
{
	// 플레이어 배열.
	std::vector<Player> playerList;

	// 프로그램 루프.
	// 무한루프 - 탈출 조건.
	while (true)
	{
		// 입력 받기.
		// 입력 안내.
		std::cout 
			<< "생성할 플레이어의 이름을 입력하세요(q로 종료): ";

		// 입력 처리.
		std::string name;
		std::cin >> name;

		// 종료 여부 확인.
		if (name.size() == 1 && std::tolower(name[0]) == 'q')
		{
			break;
		}

		// 레벨 입력.
		// 콘솔 입력은 기본적으로 문자열로 추정.
		int level = 0;
		while (true)
		{
			std::string levelString;
			std::cout 
				<< "플레이어의 레벨을 입력하세요(1이상의 숫자만 가능): ";
			std::cin >> levelString;

			// 문자열을 정수로 형변환 시도.
			if (level = atoi(levelString.c_str()))
			{
				break;
			}
			else
			{
				std::cout << "숫자만 입력 가능합니다.\n";
			}
		}

		// 플레이어 생성.
		//Player player(name, level);
		playerList.emplace_back( Player(name, level) );
	}

	// 종료되기 전에 생성된 플레이어 정보를 출력.
	std::cout << "생성된 플레이어: \n";

	// Range Based Loop(aka: foreach)
	for (const Player& player : playerList)
	{
		std::cout << player;
	}
}