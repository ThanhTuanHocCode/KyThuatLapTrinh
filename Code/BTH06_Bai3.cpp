#include<iostream>
#include<fstream>
#include<string>
using namespace std;
ofstream nhapFile;
ifstream docFile;
int main()
{
	nhapFile.open("BT3.txt", ios::out);
	int a, b, c;
	cout << "Nhap 3 so nguyen: ";
	cin >> a >> b >> c;
	if (nhapFile.is_open())
	{
		cout << "Nhap vao file thanh cong" << endl;
		nhapFile << a<< "#" << b << "#" << c << endl;
		nhapFile.close();
	}
	else
	{
		cout << "Khong the mo file" << endl;
		return 1;
	}
	docFile.open("BT3.txt", ios::in);
	if (docFile.is_open())
	{
		string A, B, C;
		getline(docFile, A, '#');
		getline(docFile, B, '#');
		getline(docFile, C);
		a= stoi(A);
		b = stoi(B);
		c = stoi(C);
		double avg = (a + b + c) / 3.0;
		cout << "Trung binh cong = " << avg << endl;// static_casrt<double>  (a+b+c)/3;
		docFile.close();

	}
	else
	{
		cout << "Khong the doc file" << endl;
		return 1;
	}


	return 0;
}