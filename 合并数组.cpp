#include<iostream>
using namespace std;
void merge(const int list1[], int size1, const int list2[], int size2, int list3[]) {
	int i = 0, j = 0, k = 0;
	while (i < size1 && j < size2) {
		if (list1[i] >= list2[j]) {
			list3[k++] = list2[j++];
		}
		else {
			list3[k++] = list1[i++];
		}
	}
	while (i < size1) {
		list3[k++] = list1[i++];
	}
	while (j < size2) {
		list3[k++] = list2[j++];
	}
}
int main() {
	int a, b;
	cout << "输入两个数组的大小" << endl;
	cin >> a >> b;
	int* arr1 = new int[a];
	int* arr2 = new int[b];
	int* arr3 = new int[a + b];
	cout << "输入第一个数组" << endl;
	for (int i = 0;i < a;i++) {
		cin >> arr1[i];
	}
	cout << "输入第二个数组" << endl;
	for (int i = 0;i < b;i++) {
		cin >> arr2[i];
	}
	merge(arr1, a, arr2, b, arr3);
	cout << "合并后的数组为";
	for (int i = 0;i < a + b;i++) {
		cout << arr3[i]<<" ";
	}
	delete[]arr1;
	delete[]arr2;
	delete[]arr3;
	return 0;
}