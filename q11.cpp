#include<iostream>
using namespace std;
typedef struct {
	int code;
	char name[10];
	int hours;


}course;
typedef struct {
	int roll;
	char namee[20];
	int cgpa;
	course c;
}student;
int main() {
	
	student s[5];
	for (int i = 0; i < 5; i++) {
		cout << "enter roll";
		cin >> s[i].roll;
		cin.ignore();
		cout << "enter name";
		cin.getline(s[i].namee, 20);
		cout << "enter cgpa";
		cin >> s[i].cgpa;
		
		cout << "enter couse info";
		cout << "enter code";
		cin >> s[i].c.code;
		cout << "enter name";
		cin.getline(s[i].c.name, 20);
		cout << "enter hours";
		cin >> s[i].c.hours;

	}
	system("pause");
}