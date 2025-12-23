#include<iostream>
#include<iomanip>
#include"mytemperature.h"
using namespace std;
int main() {
	int count = 1;
	cout << "Celsius  Fahrenheit | Fahrenheit  Celsius" << endl;
	cout << "-----------------------------------------" << endl;
	double m = 40.0, n = 120.0;
	for (int i = 1;i <= 10;i++) {
		cout << fixed;
		cout << fixed << setprecision(1);
		cout << setw(6)<<m;
		cout<<setw(10)<< celsius_to_fah(m);
		cout << "|";
		cout<<setw(6)<<n ;
		cout << fixed << setprecision(2);
		cout<<setw(10)<<fahrenheit_to_cels(n);
		cout << endl;
		m -= 1.0, n -= 10.0;
	}
}