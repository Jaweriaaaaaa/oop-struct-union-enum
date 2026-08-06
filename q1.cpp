#include<iostream>
using namespace std;

	typedef struct {
		int roll;
		char name[30];
		int age;
		double CGPA;

	} student;
	int main(){
		student s1;
		cout << "enter roll";
		cin >> s1.roll;
		cout << "enter name";
		cin.getline(s1.name, 30);
		cout << "enter age";
		cin >> s1.age;
		cout << "enter CGPA";
		cin >> s1.CGPA;
		cout << "name" << s1.name;
		cout << "roll" << s1.roll;
		cout << "age" << s1.age;
		cout << "CGPA" << s1.CGPA;
		system("pause");
	
}