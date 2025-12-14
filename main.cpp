#include <iostream>

int main() {
    int age; // 숫자를 담을 '나이'라는 이름의 빈 상자를 하나 준비해!

    std::cout << "너 몇 살이야? : ";
    std::cin >> age; // 키보드로 친 숫자를 가져와서 'age' 상자에 쏙 넣어!

    std::cout << "헐! 벌써 " << age << "살이라고? 내년엔 " << age + 1 << "살이네!" << std::endl;

    return 0;
}