#include<iostream>
using namespace std;
int main() {
	int tao = 0;
	for (int i = 9;i >= 1;i--) {
		tao = (tao + 1) * 2;
	}
	cout << tao << endl;
	return 0;
}