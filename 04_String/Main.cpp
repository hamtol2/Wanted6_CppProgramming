#include <iostream>
#include <cstring>
#include <string>

int GetStringLength(const char* string)
{
	int count = 0;
	int index = 0;
	while (true)
	{
		if (string[index] == '\0')
		{
			return count;
		}

		++count;
		++index;
	}
}

// 경량 문자열.
class SimpleString
{
public:
	// 생성자. 객체 생성할 때 호출되는 함수.
	SimpleString(const char* value)
	{
		size_t length = strlen(value) + 1;
		data = new char[length] { };
		strcpy_s(data, length, value);
	}

	// 소멸자. 객체가 소멸될 때 호출되는 함수.
	~SimpleString()
	{
		if (data)
		{
			delete[] data;
			data = nullptr;
		}
	}

	const char* GetString() const { return data; }

private:
	// 문자 데이터 저장 변수.
	char* data = nullptr;
};

int main()
{
	int a = 10;
	char b = 65;

	// 문자열 리터럴.
	// Ronnie\0.
	const char* name = "Ronnie";
	
	// 글자 수 확인.
	size_t length = strlen(name);
	//int test = GetStringLength(name);

	// 문자 배열.
	char nameArray[] = "Ronnie";

	// 문자열을 동작할당해서 관리.
	char* nameData = nullptr;

	// 동적 할당 ( 공간 확보 ).
	nameData = new char[length + 1] { };

	// 메모리 셋.
	//memset(nameData, 0, length + 1);

	// 메모리 복사 = 문자열 복사.
	//memcpy(nameData, name, length + 1);
	strcpy_s(nameData, length + 1, name);
	
	// 메모리 해제.
	delete[] nameData;

	// 경량 문자열 테스트.
	SimpleString string("Ronnie Jang");
	std::cout << string.GetString() << "\n";

	// STL string.
	std::string nameString = "Ronnie Jang";
	const char* rawString = nameString.c_str();

	std::cin.get();
}