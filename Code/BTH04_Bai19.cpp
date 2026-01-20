#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s, x, z;
	cout << "Nhap chuoi 1: ";
	getline(cin, s);
	cout << "Nhap chuoi 2: ";
	getline(cin, x);
	z = s + " " + x;
	cout << "Noi hai chuoi bang phep cong: " << z << endl;
	cout << "Noi hai chuoi bang append(): " << s.append(x) << endl;



	return 0;
}