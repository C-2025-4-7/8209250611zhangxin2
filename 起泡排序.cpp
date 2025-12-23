#include<iostream>
#include<iomanip>
using namespace std;
void bubble(double k[],int m) {
	bool b = true;
	do {
		b = false;
		for (int i = 0;i < m - 1;i++) {
			if (k[i] > k[i + 1]) {
				double temp = k[i];
				k[i] = k[i + 1];
				k[i + 1] = temp;
				b = true;
			}
		}
		
	} while (b);

}
int main() {
	int m = 10;
	double j[10];
	cout << "请输入十个数字" << endl;
	for (int i = 0;i < 10;i++) {
		cin >> j[i];
	}
	bubble(j, m);
	for (int i = 0;i < 10;i++) {
		cout << j[i]<< endl;
	}
	return 0;
}