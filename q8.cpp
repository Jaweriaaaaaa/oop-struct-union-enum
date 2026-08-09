#include<iostream>
using namespace std;
typedef struct {
	int roll;
	char name[10];
	int marks[3];

}student;
int total;
float calculateaverage(student s) {

	
	double average = total / 3;
	return average;
	
}
char calculategrade(student s) {
	
	if (total > 90) {
		return 'a';
	}
	else if (total > 80 && total < 90) {
		return 'b';
	}
}
int main() {
	student s1;
	cout << "enter roll";
	cin >> s1.roll;
	cin.ignore();
	cout << "enter name";
	cin.getline(s1.name, 10);
	cout << "enter marks of 3 subjects ";
		for (int i = 0; i < 3; i++) {
			cin >> s1.marks[i];
			total +=s1. marks[i];

		}
	float result1=	calculateaverage( s1);
		char result=calculategrade(s1);
		cout << result1;
		cout << result;
		system("pause");

}
