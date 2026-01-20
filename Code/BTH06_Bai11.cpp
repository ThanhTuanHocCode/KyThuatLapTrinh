#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
	ofstream file;
	file.open("thongtin.txt", ios::out);
	string hoTen;
	cout << "Nhap ho va ten cua ban: ";
	getline(cin, hoTen);
	int namSinh;
	do
	{
		cout << "Nhap nam sinh cua ban: ";
		cin >> namSinh;
		if (namSinh <= 0 || namSinh > 2025)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (namSinh <= 0 || namSinh > 2025);
	if (file.is_open())
	{

		cout << "Nhap vao file thanh cong" << endl;
		file << hoTen << "/" << namSinh << endl;
		file.close();
	}
	else
	{
		cout << "Khong the mo file" << endl;
		return 1;
	}
	


	return 0;
}