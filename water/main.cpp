#include "reservoir.h"
#include <iostream>
using namespace std;

int main() {
	char name1[100];
	cout << "Enter name: ";
	cin >> name1;
	char name2[100];
	cout << "Enter name: ";
	cin >> name2;
	reservoir obj1(name1, 20, 40, 10);
	reservoir obj2(name2, 15, 43, 41);

	cout << endl;
	cout << "Are they similar? " << obj2.check(name1, name2) << endl;
	obj1.print();
	obj2.print();
}