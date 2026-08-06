#include<iostream>
using namespace std;
typedef struct {
	int roll;
	char name[30];
} student;
int main() {
	student s1;
	student s2;
	cout << "enter roll";
	cin >> s1.roll;
	cout << "enter name";
	cin.getline(s1.name, 30);

	s2 = s1;
	cout << s2.roll;
	cout << s2.name;
	system("pause");
}