#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s, x;
	cout << "Nhap chuoi 1: ";
	getline(cin, s);
	cout << "Nhap chuoi 2: ";
	getline(cin, x);
	int kq = s.compare(x);
	if (kq == 0)
	{
		cout << "2 chuoi co do dai bang nhau" << endl;
	}
	else if (kq<0)
	{
		cout << "Chuoi 1 lon hon chuoi 2" << endl;
	}
	else
	{
		cout << "Chuoi 1 nho hon chuoi 2" << endl;
	}
	return 0;
}