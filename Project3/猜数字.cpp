/*#include <iostream>
using namespace std;
#include <ctime>
int main() {
	srand((unsigned)time(NULL));
	int num = rand() % 100 + 1;
	int num1 = 0;
	cout << "猜数字游戏开始！" << endl;
	while (1) {
		cin >> num1;
		if (num > num1) {
			cout << "猜小了" << endl;
		}
		else if (num < num1) {
			cout << "猜大了" << endl;
		}
		else {
			cout << "猜对了" << endl;
			break;
		}
	}
	system("pause");
	return 0;
}
*/