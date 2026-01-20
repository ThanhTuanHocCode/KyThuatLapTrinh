#include<iostream>
#include<fstream>
#include<string>
using namespace std;
ifstream docFile;
ofstream nhapFile;
struct SinhVien
{
	string maSV;
	string hoTen;
	int namSinh;
};


int main()
{
	int n;
	do
	{
		cout << "Nhap so luong sinh vien: ";
		cin >> n;
		if (n <= 0 || n > 10)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
		
	} while (n <= 0 || n > 10);
	cin.ignore();
	SinhVien* ds = new SinhVien[n];
	for (int i = 0; i < n; i++)
	{
		cout << "\nNhap thong tin sinh vien thu " << i + 1 << ":\n";
		cout << "Ma sinh vien: ";
		getline(cin, ds[i].maSV);
		cout << "Ho ten: ";
		getline(cin, ds[i].hoTen);
		cout << "Nam sinh: ";
		cin >> ds[i].namSinh;
		cin.ignore();
	}

	nhapFile.open("BT10.txt", ios::out);
	if (nhapFile.is_open())
	{
		cout << "Nhap du lieu thanh cong" << endl;
		for (int i = 0; i < n; i++) 
		{
			nhapFile << ds[i].maSV << '\n'
				<< ds[i].hoTen << '\n'
				<< ds[i].namSinh << '\n';
		}
		nhapFile.close();
	}
	string maCanTim;
	cout << "\nNhap ma sinh vien can tim: ";
	getline(cin, maCanTim);
	docFile.open("BT10.txt", ios::in);
	if (docFile.is_open())
	{
		bool found = false;
		SinhVien sv;
		while (true)
		{
			if (!getline(docFile, sv.maSV)) break;
			if (!getline(docFile, sv.hoTen)) break;
			if (!(docFile >> sv.namSinh)) break;
			docFile.ignore();
				
			if (sv.maSV == maCanTim)
			{
				cout << "\nThong tin sinh vien tim thay:\n";
				cout << "Ma SV: " << sv.maSV << '\n';
				cout << "Ho ten: " << sv.hoTen << '\n';
				cout << "Nam sinh: " << sv.namSinh << '\n';
				found = true;
				break;
			}
		}
		if (!found) 
		{
			cout << "Khong tim thay sinh vien co ma " << maCanTim << '\n';
		}

		docFile.close();
	}
	else {
		cout << "Khong the mo file de doc!" << endl;
	}

	delete[] ds;
	return 0;
}
	