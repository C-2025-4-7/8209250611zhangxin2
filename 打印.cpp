#include<iostream>
#include<algorithm>
using namespace std;

int main() {
    int nums[10];

    cout << "请输入10个整数：" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> nums[i];
    }
    sort(nums, nums + 10);
    cout << "不同的数有：";
    cout << nums[0] << " ";  
    for (int i = 1; i < 10; i++) {
        if (nums[i] != nums[i - 1]) {
            cout << nums[i] << " ";
        }
    }
    cout << endl;

    return 0;
}