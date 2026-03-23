#include <iostream> // 인풋아웃풋스트림, 아이오스트림 include 포함하다 endl은 end of line

//한줄씩 차례대로 읽는다
int main() {
	//int: 정수
	//	float : 실수
	//	double : 실수(좀 더 큰 실수)
	//	bool : True False 두가지 값을 갖는 자료형
	//	char : 문자 한개를 담는 자료형
	//	short : 정수(좀 짧은) 바이트
	// 큰 따옴표 "" 는 문자열을 나타내고 작은 따옴표 ''는 문자 하나를 나타낸다
	// 선언과 초기화


	//문제!! 자기 키, 자기 학번, 자기 몸무게, 자기 혈액형
	// 내 키는 - 000 입니다.
	//내 학번은 - 000 입니다.
	//	내 몸무게는 - 000 입니다.
	//	내 혈액형은 - 000형 입니다.

	int snum = 2026182005;
	short height = 180;
	char blood = 'A';
	short kg = 80;
	std::cout << "내 키는 - " << height << " 입니다." << std::endl;
	std::cout << "내 학번은 - " << snum << " 입니다." << std::endl;
	std::cout << "내 몸무게는 - " << kg << " 입니다." << std::endl;
	std::cout << "내 혈액형은 - " << blood << "형 입니다." << std::endl;
}