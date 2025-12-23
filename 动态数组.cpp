#include<iostream>
#include<algorithm>
using namespace std;
void bubble(int k[],int num) {
	for(int i=0;i<num-1;i++)
		for (int j = 0;j < num - i-1;j++) {
			if (k[j] > k[j + 1]) {
				int temp = k[j];
				k[j] = k[j + 1];
				k[j + 1] = temp;
			}
		}
}
int main() {
	int num;
	cout << "输入数组大小" << endl;
	cin >> num;
	int* k = new int[num];
	cout << "输入" << num << "个数字" << endl;
	for (int i = 0;i < num;i++) {
		cin >> k[i];
	}
	cout << "指针的地址为" << k<<endl;
	cout << "指向的第一个元素为" << k[0] << endl;
	bubble(k, num);
	for (int i = 0;i < num;i++) {
		cout << *(k+i) << " ";
	}
	delete []k;
	return 0;
}