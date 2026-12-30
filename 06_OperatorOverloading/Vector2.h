#pragma once

// 객체(Object-> GameObject/Actor/Entity) 지향.
// -> 1층 오브젝트 책(조용호).
// 객체: 데이터와 함수를 묶은 것.
// 소프트웨어는 어떤 문제를 해결하기 위함.
// 큰 문제를 절차로 나눠서 잘게 나뉜 절차를 해결함(C언어).

// 엄청 큰 문제를 여러 덩어리로 나누고, 
// 여러 덩어리(객체)가 서로 협력(소통)해서 해결.
// 객체지향에서 가장 기본적인 것이 무엇인가요? 답: 메시지.
// 메시지: 공개 메소드(함수).
// 원칙: 공개가 필요한 것만 공개.
// 요청된 메시지를 구현하는 구체적 방법이 메소드(private 함수).
// 요청을 처리하기 위해서 필요한 데이터를 선언.(공개할 필요 없음).
// 데이터는 감추고, 필요한 정도만 공개한다.

// 2차원 벡터 클래스.
class Vector2
{
public:
	float x = 0.0f;
	float y = 0.0f;

	// 생성자.
	Vector2(float x = 0.0f, float y = 0.0f);
	~Vector2() = default;

	// 덧셈 연산자 오버로딩.
	// 덧셈은 2항 연산자.
	Vector2 operator+(const Vector2& other);

	// 인덱스 연산자 오버로딩.
	//float& operator[](int index);
};

// 비멤버 함수로 연산자 오버로딩.
inline Vector2 operator*(float scalar, const Vector2& vector)
{
	return Vector2(vector.x * scalar, vector.y * scalar);
}