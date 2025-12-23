#include<iostream>
using namespace std;
int indexOf(const char s1[], const char s2[]) {
	for (int i = 0;s2[i] != '\0';i++) {
		bool r = true;
		for (int j = 0;s1[j] != '\0';j++) {
			if (s2[i + j] != s1[j] || s2[i+j]=='\0') {
				r = false;
				break;
			}
		}
		if (r) {
			return i;
		}
	}
	return -1;
}
int main() {
	char s1[100], s2[100];
	cout << "Enter the first string: ";
	cin.getline(s1, 100);
	cout << "Enter the second string: ";
	cin.getline(s2, 100);

	int result = indexOf(s1, s2);
	cout << "indexOf(\"" << s1 << "\", \"" << s2 << "\") is " << result << endl;

	return 0;
}