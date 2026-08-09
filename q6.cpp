#include<iostream>
using namespace std;
typedef struct {
	int day;
	int month;
	int year;
} data;
typedef struct {
	int id;
	char name[10];
	int salary;
	data date;
}employee;
int main() {
	employee e1;
	cout << "enter id";
	cin >> e1.id;
	cin.ignore();
	cout << "entername";
	cin.getline(e1.name, 10);
	cout << "enter salary";
	cin >> e1.salary;
	cout << "enter joining date";
	cout << "enter day";
	cin >> e1.date.day;
	cout << "enter month";
	cin >> e1.date.month;
	cout << "enter year";
	cin >> e1.date.year;
	cout << e1.id;
	cout <<  e1.date.year;
	system("pause");




}