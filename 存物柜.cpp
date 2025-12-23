#include<iostream>
using namespace std;
int main() {
	const int k = 100;
	const int b = 100;
	bool gui[k] = { false };
	for (int s = 1;s <= k;s++) 
		for (int g = s - 1;g < b;g += s) {
			gui[g] =! gui[g];
		}
	for (int i = 0;i < 100;i++) {
		if (gui[i]) {
			cout << i + 1 << " " << endl;
		}
	}
	return 0;
}