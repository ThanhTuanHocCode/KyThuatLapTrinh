#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s1, s2;
	int viTri;
	cout << "Nhap chuoi s1: ";
	getline(cin, s1);
	cout << "Nhap chuoi s2: ";
	getline(cin, s2);
	do
	{
		cout << "Nhap vi tri can chen cua chuoi s2 sang chuoi s1: ";
		cin >> viTri;
		if (viTri < 0||viTri>s1.length())
		{
			cout << "Vi tri can chen khong hop le" << endl;
		}
	} while (viTri < 0 ||viTri>s1.length());
		s1.insert(viTri, s2);
		cout << "Chuoi sau khi chen la " << s1 << endl;
	return 0;
}