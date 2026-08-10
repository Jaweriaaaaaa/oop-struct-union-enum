#include<iostream>
using namespace std;
enum class direction {
	left ,
	right,
	up,
};
int main() {
	direction current;
	current = direction::left;
	if (current == direction::left) {
		cout << "moving left";
	}
	system("pause");




}