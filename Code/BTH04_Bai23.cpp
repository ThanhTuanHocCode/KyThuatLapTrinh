#include<iostream>
#include<string>
using namespace std;
int main()
{
	string chuoi;
	string tu;
	string thayThe;
	cout << "Nhap chuoi: ";
	getline(cin, chuoi);
	do
	{
		cout << "Nhap tu can thay the: ";
		getline(cin, tu);
		cout << "Nhap tu thay the: ";
		getline(cin,thayThe);
		if (tu.length() < 0 || tu.length() > chuoi.length()|| thayThe.length() < 0 || thayThe.length() > chuoi.length())
		{
			cout << "So luong tu thay the khong phu hop" << endl;
		}

	} while (tu.length() < 0 || tu.length() > chuoi.length() || thayThe.length() < 0 || thayThe.length() > chuoi.length());


	chuoi.replace(chuoi.find(tu, 0), tu.length(), thayThe);
	cout << "Chuoi sau khi thay the la " << chuoi << endl;


	return 0;

}