//一到一百输出 7的倍数，个位是7，十位是7的所有书
#include <iostream>
using namespace std;
int main() {
	for (int i = 1; i < 100; i++) {
		if (i % 7 == 0 || i / 10 == 7 || i % 10 == 7) {
			cout << "knock" << endl;
		}
		else {
			cout << i << endl;
		}
	}
	system("pause");
	return 0;
}