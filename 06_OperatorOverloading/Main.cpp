#include "Vector2.h"
#include <iostream>

// Vector2를 std::cout << 에서 출력 가능하도록 연산자 오버로딩.
std::ostream& operator<<(std::ostream& os, const Vector2& vector)
{
	os << "(" << vector.x << ", " << vector.y << ")";
	return os;
}

int main()
{
	Vector2 a(1.0f, 2.0f);
	Vector2 b(3.0f, 4.0f);

	Vector2 c = 10.0f * (a + b);
	c = 10.0f * c;
	//c = c * 10.0f;

	std::cout << c << "\n";
	//Vector2 c = a.operator+(b);
}