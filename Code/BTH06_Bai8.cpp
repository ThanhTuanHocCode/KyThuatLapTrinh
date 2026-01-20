#include<iostream>
#include<fstream>
using namespace std;
ifstream docFile;
ofstream nhapFile;

void ghiDuLieu(int a, int b, int c, ofstream& nhapFile)
{
	nhapFile.open("BT8.txt", ios::out);
	if (nhapFile.is_open())
	{
		cout << "Nhap du lieu thanh cong" << endl;
		nhapFile << a << " " << b << " " << c << endl;
		nhapFile.close();
	}
	else
	{
		cout << "Mo file khong thanh cong" << endl;
	}
}


void xuatDuLieu(ifstream& docFile)
{
	docFile.open("BT8.txt", ios::in);
	if (docFile.is_open())
	{
		cout << "Doc du lieu thanh cong" << endl;
		docFile.close();
	}
	else
	{
		cout << "Mo file khong thanh cong" << endl;
	}
}
int main()
{
	int a, b, c;
	cout << "Nhap 3 so nguyen: ";
	cin >> a >> b >> c;
	ghiDuLieu(a, b, c, nhapFile);
	xuatDuLieu(docFile);

	
	



	return 0;
}