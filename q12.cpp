#include<iostream>
using namespace std;
enum days {
	mon,
	tue,
	wed,
	thr,
	fri,
	sat,
	sun,
};
int main() {
	days my_day;
	my_day = wed;
	cout << "integer value of :" << my_day;
	system("pause");
}