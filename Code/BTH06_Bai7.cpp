#include<iostream>
#include<fstream>
#include<iomanip> // dùng để định dạng số thập phân
using namespace std;

ofstream ghiFile;
ifstream docFile;

int main()
{
	// Bai 7 - Nhap he so luong va ghi vao BT7.txt
	ghiFile.open("BT7.txt", ios::out);
	if (!ghiFile.is_open())
	{
		cout << "Khong the mo file BT7.txt de ghi.\n";
		return 1;
	}

	float luong;
	cout << "Nhap he so luong (nhap -1 de ket thuc):\n";
	while (true) 
	{
		cin >> luong;
		if (luong == -1) break;
		ghiFile << fixed << setprecision(2) << luong << endl;
	}

	ghiFile.close();
	cout << "Ghi du lieu hoan tat vao BT7.txt\n";

	docFile.open("BT7.txt", ios::in);
	if (!docFile.is_open()) 
	{
		cout << "Khong the mo file BT7.txt de doc.\n";
		return 1;
	}

	cout << "\nNoi dung file BT7.txt:\n";
	float hs;
	while (docFile >> hs) 
	{
		cout << fixed << setprecision(2) << hs << endl;
	}

	docFile.close();
	return 0;
}
