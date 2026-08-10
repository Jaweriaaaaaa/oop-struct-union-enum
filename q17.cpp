#include<iostream>
using namespace std;
union employeedata {
	int id;
	int salary;
};
int main() {
	employeedata e1;
	cout << "enter id";
	cin >> e1.id;
	cout << e1.id;
	cout << "enter salary";
	cin >> e1.salary;
	cout << e1.salary;
	cout << e1.id;
	system("pause");
}