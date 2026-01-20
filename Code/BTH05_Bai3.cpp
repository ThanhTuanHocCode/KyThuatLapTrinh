#define _CRT_SECURE_NO_WARNINGS

#include<iostream>
#include<string>
#include<ctime>
using namespace std;

int namHienTai()
{
	time_t t = time(0);
	tm* now = localtime(&t);
	return now->tm_year + 1900;
}

struct NhanVien
{
	string ma, hoTen;
	int namSinh, namVaoLam;
};
void nhap(NhanVien &nv)
{
	cout << "Nhap ma nhan vien: ";
	getline(cin, nv.ma);
	cout << "Nhap ho ten nhan vien: ";
	getline(cin, nv.hoTen);
	cout << "Nhap nam sinh nhan vien: ";
	cin >> nv.namSinh;
	cout << "Nhap nam vao lam cua nhan vien: ";
	cin >> nv.namVaoLam;
}
void xuat(const NhanVien nv)
{
	int tuoi = namHienTai() - nv.namSinh;
	int thamNien = namHienTai() - nv.namVaoLam;
	cout << "Thong tin cua nhan vien:\nHo va ten: " << nv.hoTen << "\nMa nhan vien: " << nv.ma
		<< "\nNam sinh: " << nv.namSinh << "\nNam vao lam: " << nv.namVaoLam << "\nTuoi: " << tuoi << "\nTham nien: " << thamNien << endl;
}

int main()
{
	NhanVien nv1;
	nhap(nv1);
	xuat(nv1);

	return 0;
}