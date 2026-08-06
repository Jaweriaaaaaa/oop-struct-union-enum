#include<iostream>
using namespace std;
typedef struct {
	char name[20];
	int model;
	int price;

}car;
int main() {
	car feature[5];
	for (int i = 0; i < 5; i++) {
		cout << "enter name of car";
		cin.getline(feature[i].name, 20);
		cout << "enter model";
		cin >> feature[i].model;
		cout << "enter price";
		cin >> feature[i].price;
	}
	for (int i = 0; i < 5; i++) {
		cout << feature[i].model;
			cout << feature[i].price;
	}
	system("pause");
}