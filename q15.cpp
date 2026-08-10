#include<iostream>
using namespace std;
enum trafficlight {
	red,
	yellow,
	green,
};
int main() {
	
	trafficlight c = yellow;
	switch (c) {
	case red:
		cout << "stop";
		break;
	case yellow:
		cout << "get ready";
		break;
	case green:
		cout << "go";
		break;
	default :
		cout << "invalide choice";



	}
	system("pause");
}