#include<iostream>
using namespace std;
struct PhanSo
{
	int tu, mau;
};
void nhap(PhanSo &ps)
{
	cout << "Nhap tu so: ";
	cin >> ps.tu;
	do
	{
		cout << "Nhap mau so: ";
		cin >> ps.mau;
		if (ps.mau == 0)
		{
			cout << "Nhap mau khac 0" << endl;
		}
	} while (ps.mau == 0);

}
void xuat(const PhanSo ps)
{
	if (ps.mau < 0)
	{
		cout << -ps.tu << "/" << -ps.mau;
	}
	else
	{
		cout << ps.tu << "/" << ps.mau;
	}
}
int ucln(int a, int b)
{
	if (b == 0)

	{
		return a;
	}
	return ucln(b, a%b);
}
PhanSo tong(PhanSo &a, PhanSo &b)
{
	PhanSo kq;
	kq.tu = (a.tu*b.mau + b.tu*a.mau);
	kq.mau = a.mau*b.mau;
	int uoc = ucln(kq.tu, kq.mau);

	kq.tu = kq.tu / uoc;
	kq.mau = kq.mau / uoc;

	return kq;
}
PhanSo hieu(PhanSo &a, PhanSo &b)
{
	PhanSo kq;
	kq.tu = (a.tu*b.mau - b.tu*a.mau);
	kq.mau = a.mau*b.mau;
	int uoc = ucln(kq.tu, kq.mau);
	kq.tu = kq.tu / uoc;
	kq.mau = kq.mau / uoc;
	return kq;
}
PhanSo nhan(PhanSo &a, PhanSo &b)
{
	PhanSo kq;
	kq.tu = a.tu*b.tu;
	kq.mau = a.mau*b.mau;
	int uoc = ucln(kq.tu, kq.mau);
	kq.tu = kq.tu / uoc;
	kq.mau = kq.mau / uoc;
	return kq;
}
PhanSo thuong(PhanSo &a, PhanSo &b)
{
	PhanSo kq;
	kq.tu = a.tu*b.mau;
	kq.mau = a.mau*b.tu;
	int uoc = ucln(kq.tu, kq.mau);
	kq.tu = kq.tu / uoc;
	kq.mau = kq.mau / uoc;
	return kq;
}
int main()
{
	PhanSo a, b, c;
	cout << "Nhap a: " << endl;
	nhap(a);
	cout << "Nhap b: " << endl;
	nhap(b);
	cout << "Phan so cua a: ";
	xuat(a);
	cout << endl;
	cout << "Phan so cua b: ";
	xuat(b);
	cout << endl;



	cout << "Tong: ";
	xuat(a);
	cout << "+";
	xuat(b);
	cout << "=";
	c = tong(a, b);
	xuat(c);
	cout << endl;

	PhanSo f;
	cout << "Hieu: ";
	xuat(a);
	cout << "-";
	xuat(b);
	cout << "=";
	f = hieu(a, b);
	xuat(f);
	cout << endl;


	PhanSo d;
	cout << "Nhan: ";
	xuat(a);
	cout << "x";
	xuat(b);
	cout << "=";
	d = nhan(a, b);
	xuat(d);
	cout << endl;


	PhanSo e;
	cout << "Chia: ";
	xuat(a);
	cout << ":";
	xuat(b);
	cout << "=";
	e = thuong(a, b);
	xuat(e);
	cout << endl;




	return 0;
}