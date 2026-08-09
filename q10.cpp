#include<iostream>
using namespace std;
typedef struct {
	char city[10];
	int street;
	int number;

}address;
typedef struct {
	int roll;
	char name[10];
	float cgpa ;
	address a;

}student;
int main() {
	student s[3];
	for (int i = 0; i < 3; i++) {
		cout << "enter roll";
		cin >> s[i].roll;
		cin.ignore();
		cout << "enter name";
		cin.getline(s[i].name, 10);
		cout << "enter cgpa";
		cin >> s[i].cgpa;
		cout << "enter address";
		cout << "enter city";
		cin >> s[i].a.city;
		cout << "enter street";
		cin >> s[i].a.street;
		cout << "enter number";
		cin >> s[i].a.number;


	}

	for (int i = 0; i < 3; i++) {
		cout << s[i].roll;
		cout << s[i].name;
		cout << s[i].cgpa;
		cout << s[i].a.city;
		cout << s[i].a.street;
		cout << s[i].a.number;

	}
	system("pause");
}