#include <iostream>
#include <string>
using namespace std;

struct SanPham
{
	char *maSP;
	string tenSP;
	double donGia;
	int soLuong;
	SanPham()
	{
		maSP = new char[10 + 1];
		tenSP = "";
		donGia = 0;
		soLuong = 0;
	}
	void nhapSP()
	{
		cout << "Nhap ma sp: ";
		cin.getline(maSP, 10);
		cout << "Nhap ten sp: ";
		getline(cin, tenSP);
		cout << "Nhap don gia: ";
		cin >> donGia;
		cout << "Nhap so luong: ";
		cin >> soLuong;
		cin.ignore();
	}
	void xuatSP()
	{
		cout << maSP << " - " << tenSP <<" - "<< donGia << " - " << soLuong << endl;
	}
};

struct CuaHang
{
	SanPham* sp;
	int n;
	CuaHang()
	{
		cout << "Nhap so luong san pham: ";
		cin >> n;
		cin.ignore();
		sp = new SanPham[n];
	}
	~CuaHang()// huy
	{
		delete[]sp;
		sp = nullptr;
	}
	void nhapCH()
	{
		for (int i = 0; i < n; i++)
		{
			cout << "============================" << endl;
			cout << "Nhap san pham thu " << i + 1 << ": " << endl;
			sp[i].nhapSP();
		}
	}
	void xuatCH()
	{
		cout << "Thong tin cua san pham " << endl;
		for (int i = 0; i < n; i++)
		{
			sp[i].xuatSP();
		}
	}
	void suaSP()
	{
		char *ma = new char[10 + 1];
		cout << "Nhap ma sp muon sua: ";
		cin.getline(ma, 10);
		for (int i = 0; i < n; i++)
		{
			if (strcmp(sp[i].maSP, ma) == 0)
			{
			sp[i].nhapSP();
			cout << "Sua thanh cong" << endl;
			return;
			}
		}
	}
	void xoa(int vt)
	{
		for (int i = vt; i < n - 1; i++)
		{
			sp[i] = sp[i + 1];
		}
		n--;
	}
	void xoaSP()
	{
		char *ma = new char[10 + 1];
		cout << "Nhap ma sp muon xoa: ";
		cin.getline(ma, 10);
		for (int i = 0; i < n; i++)
		{
			if (strcmp(sp[i].maSP, ma) == 0)
			{
				xoa(i);
				cout << "Xoa thanh cong" << endl;
				return;
			}
		}
	}
	void swap(SanPham& a, SanPham& b)
	{
		SanPham tmp = a;
		a = b;
		b = tmp;
	}
	void sapXepSP()
	{
		for (int i = 0; i < n - 1; i++)
		{
			for (int j = i + 1; j < n; j++)
			{
				if (sp[i].soLuong > sp[j].soLuong)
				{
					swap(sp[i], sp[j]);
				}
			}
		}
	}
};


int main()
{
	CuaHang ch;
	ch.nhapCH();
	ch.xuatCH();
	ch.suaSP();
	cout << "Cua hang sau khi sua: " << endl;
	ch.xuatCH();
	ch.xoaSP();
	cout << "Cua hang sau khi xoa: " << endl;
	ch.xuatCH();
	ch.sapXepSP();
	cout << "Cua hang sau khi sap xep tang dan: " << endl;
	ch.xuatCH();
	return 0;
}
