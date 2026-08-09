#include<iostream>
using namespace std;
typedef struct {
	int isbn;
	char bookname[10];
	int price;

}book;
void inputbooks(book& b) {
	cout << "enter isbn";
	cin >> b.isbn;
	cin.ignore();
	cout << "enter name";
	cin.getline(b.bookname, 10);
	cout << "enter price";
	cin >> b.price;

}
void returnstruct(book b) {
	cout << b.isbn;
	cout << b.bookname;
	cout << b.price;

}
int main() {
	book b1;
	inputbooks(b1);
	returnstruct(b1);
	system("pause");

}