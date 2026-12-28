#pragma once

#include <iostream>

// 출력 함수.
// 선언(명세-함수/클래스의 생김새).
inline void Log(const char* message)
{
	std::cout << message << "\n";
}