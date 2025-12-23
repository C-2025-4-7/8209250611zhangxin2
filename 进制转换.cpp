#include <iostream>
using namespace std;

int parseHex(const char* hexString) {
    int result = 0;
    for (int i = 0; hexString[i] != '\0'; i++) {
        result *= 16;
        char c = hexString[i];
        if (c >= '0' && c <= '9') result += c - '0';
        else if (c >= 'A' && c <= 'F') result += c - 'A' + 10;
        else if (c >= 'a' && c <= 'f') result += c - 'a' + 10;
    }
    return result;
}

int main() {
    cout << parseHex("A5") << endl;  
    return 0;
}