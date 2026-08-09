#include<iostream>
using namespace std;
typedef struct {
	int id;
	char name[20];
	int age;
	char disease[10];
	int bill;
} patient;
int main() {
	patient p[5];
	int largest = 0;
	for (int i = 0; i < 5; i++) {
		
		cout << "enter id";
		cin >> p[i].id;
		cin.ignore();
		cout << "enter name";
		cin.getline(p[i].name, 20);
		cout << "enter age";
		cin >> p[i].age;
		cin.ignore();
		cout << "enter disease";
		cin.getline(p[i].disease, 10);
		cout << "enter bill";
		cin >> p[i].bill;
		if (p[i].bill > largest) {
			largest = p[i].bill;

		}
 }
	cout << largest;
	system("pause");
}