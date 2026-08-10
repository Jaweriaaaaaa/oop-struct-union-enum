#include<iostream>
using namespace std;
union myunion {
	int roll;
	float cgpa;
};
int main() {
	myunion u1;
	cout << "enter roll";
	cin >> u1.roll;
	cout << "enter cgpa";
	cin >> u1.cgpa;
	cout << "enter roll";
	cin >> u1.roll;
	cout << u1.roll;
	system("pause");
}