#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	cout << "Nhap chuoi: ";
	getline(cin, s);
	int start, length;
	cout << "Nhap so cua ky tu bat dau: ";
	cin >> start;
	cout << "Nhap do dai cua doan can lay: ";
	cin >> length;
	string str = s.substr(start, length);
	cout << str << endl;
	return 0;
}