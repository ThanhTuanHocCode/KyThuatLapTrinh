#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	ofstream nhapFile;
	nhapFile.open("BT1.txt", ios::out);

	int a, b;
	cout << "Nhap 2 so nguyen: ";
	cin >> a >> b;
	int tong = a + b;

	if (nhapFile.is_open())
	{
		cout << "Nhap vao file thanh cong" << endl;
		nhapFile << tong << endl;
		nhapFile.close();
	}
	else
	{
		cout << "Khong the mo file" << endl;
		return 1;
	}

	ifstream docFile("BT1.txt");
	int m;

	if (docFile.is_open())
	{
		cout << "Doc du lieu thanh cong" << endl;
		docFile >> m;
		cout << "Gia tri doc duoc tu file BT1.txt la: " << m << endl;
		docFile.close();
	}
	else
	{
		cout << "Khong the mo file BT1.txt de doc!" << endl;
		return 1;
	}

	return 0;
}
