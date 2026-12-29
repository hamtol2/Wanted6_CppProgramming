//#include <iostream>
//
//// 포인터/참조를 활용한 함수.
//
//// 값 복사.
//void AddTen(int value)
//{
//	value += 10;
//}
//
//// 참조 활용.
//void AddTenRef(int& value)
//{
//	value += 10;
//}
//
//// 포인터 활용.
//void AddTenPtr(int* const value)
//{
//	// 의도인지 실수인지...
//	//value = nullptr;
//	//if (value == nullptr)
//	//if (nullptr == value)
//	if (!value) // -> 이게 어떻게 해석되는가?
//	{
//		return;
//	}
//
//	*value += 10;
//}
//
//// 진입점 (Entry Point).
//// ???????
//int main()
//{
//	int health = 10;
//	
//	AddTen(health);
//	std::cout << health << "\n";
//
//	AddTenRef(health);
//	std::cout << health << "\n";
//
//	AddTenPtr(&health);
//	std::cout << health << "\n";
//
//	//// 변수.
//	//int number = 10;
//	//int number2 = 30;
//
//	//// 포인터: 주소를 저장하는 변수.
//	//// 포인터 변수의 크기는 추정 금지.
//	////int* numberPtr = &number;
//	//int* numberPtr = nullptr;
//	//numberPtr = &number2;
//
//	//// 역참조.
//	//*numberPtr = 100;
//
//	//// 참조(Reference) - L-Value Reference.
//	//int& numberRef = number;
//	////numberRef = number2;
//	////std::cout << numberRef << "\n";
//
//	////const int& 
//
//	// 의미는 없고 프로그램이 바로 종료되지 말라고 추가.
//	std::cin.get();
//}

// 배열과 포인터.
#include <iostream>

// 배열을 전달 받아서 출력하는 함수.
void Print(int* const values, int count)
{
	if (!values)
	{
		return;
	}

	//values = nullptr;

	for (int ix = 0; ix < count; ++ix)
	{
		//std::cout << values[ix] << " ";
		std::cout << *(values + ix) << " ";
	}

	std::cout << "\n";

	//// 시도.
	//auto size = sizeof(values);
	//
	//// 크기 출력.
	//std::cout << size << "\n";
}

int main()
{
	// 배열.
	int scores[5] = { 10, 20, 30, 40, 50 };
	scores[1] = 100;

	// 포인터.
	int* pointer = scores;
	*(pointer + 1) = 300;

	// 크기.
	auto size = sizeof(scores);

	// 원소 수.
	//const int count = size / sizeof(scores[0]);
	const int count = _countof(scores);

	Print(scores, count);

	// Todo: 출력 테스트 후 제거.
	std::cout << size << "\n";

	std::cin.get();
}