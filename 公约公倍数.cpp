#include<iostream>
using namespace std;
void gong(int a,int b,int &k,int &z) {
	int x = a, y = b;
	while (y != 0) {
		int r = x % y;
		x = y;
		y = r;
	}
	k = x;
	z = (a / k) * b;
}
int main() {
	int n,m;
	int k, z;
	cout << "输入两个数字" << endl;
	cin >> n;
	cin >> m;
	gong(n,m,k,z);
	cout << "它们的最大公约数为" << k << endl;
	cout << "它们的最小公倍数为" << z << endl;
	return 0;
}