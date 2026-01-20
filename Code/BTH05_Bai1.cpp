#include<iostream>
#include<string>
using namespace std;
int main()
{
	struct PhongBan
	{
		string maPhong, tenPhong;
	};
	PhongBan phong;
	cout << "Nhap ma phong: ";
	getline(cin, phong.maPhong);
	cout << "Nhap ten phong: ";
	getline(cin, phong.tenPhong);
	cout << "Ma cua phong ban la: " << phong.maPhong << endl;
	cout << "Ten cua phong ban la: " << phong.tenPhong << endl;
	return 0;
}