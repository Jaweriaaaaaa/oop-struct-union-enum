#include<iostream>
using namespace std;
typedef struct {
	int ID;
	char name[30];
	int salary;
} employee;
int main() {
	employee e1;
	employee e2;
	cout << "enter ID of both employees";
	cin >> e1.ID;
	cin >> e2.ID;
	cout <<"enter names of both employees";
	cin.getline(e1.name, 30);
	cin.getline(e2.name, 30);
	cout << "enter salaries";
	cin >> e1.salary;
	cin >> e2.salary;
	cout << "ID IS" << e1.ID << e2.ID;
	cout << "names are" << e1.name << e2.name;
	cout << "slaries are" << e1.salary << e2.salary;
	system("pause");


}