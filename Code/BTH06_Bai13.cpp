#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void ghiDuLieu(const string tenFile, const string noiDung)
{
	ofstream ghi(tenFile);
	if (ghi.is_open())
	{
		ghi << noiDung;
		cout << "Noi dung da duoc ghi vao file: " << tenFile << endl;
		ghi.close();
	}
	else
	{
		cout << "Khong the mo duoc file nay" << endl;
		
	}
}
void docDuLieu(const string tenFile)
{
	ifstream doc(tenFile);
	if (doc.is_open())
	{
		cout << "Noi dung trong file: " << tenFile << " la" << endl;
		string noiDung;
		getline(doc, noiDung);
		cout << noiDung << endl;
		doc.close();
	}
	else
	{
		cout << "Khong the mo duoc file nay" << endl;
	}
}

int main()
{
	string tenFile;
	cout << "Nhap ten file: ";
	getline(cin, tenFile);
	string noiDung;
	cout << "Nhap noi dung: ";
	getline(cin, noiDung);
	ghiDuLieu(tenFile, noiDung);
	docDuLieu(tenFile);
	return 0;
}
