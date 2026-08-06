#include<iostream>
using namespace std;
typedef struct {
	int bookid;
	char bookname[20];
	char authorname[10];
	int price;

}library;
int main() {
	library b1;
	cout << "enter id of book";
	cin >> b1.bookid;
	cout << "enter name of book";
	cin.getline(b1.bookname, 20);
	cout << "enter author name";
	cin.getline(b1.authorname, 10);
	cout << "enter price";
	cin >> b1.price;
	cout << b1.bookid;
		cout << b1.bookname;
		cout << b1.authorname;
		cout << b1.price;
		system("pause");
}