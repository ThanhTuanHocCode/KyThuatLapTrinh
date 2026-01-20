#include<iostream>
using namespace std;
const int MAXROW = 5, MAXCOL = 6;
int a[MAXROW][MAXCOL];
void nhap(int a[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		cout << "Nhap " << c << " phan tu thu " << i + 1 << ": ";
		for (int j = 0; j < c; j++)
		{
			cin >> a[i][j];
		}
	}
}
void xuat(int a[MAXROW][MAXCOL], int r, int c)
{
	cout << "Mang dang luu tru la" << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}
int tongHang(int a[MAXROW][MAXCOL], int r, int c, int rX)
{
	int tong = 0;
	for (int i = 0; i < c; i++)
	{
		tong += a[rX - 1][i];
	}
	return tong;
}
int tongCot(int a[MAXROW][MAXCOL], int r, int c, int cX)
{
	int tong = 0;
	for (int i = 0; i < c; i++)
	{
		tong += a[i][cX-1];
	}
	return tong;
}
void timKiem(int a[MAXROW][MAXCOL], int r, int c,int x)
{
	int dem = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] == x)
			{
				dem++;
			}
		}
	}
	if (dem == 0)
	{
		cout << "Khong tim thay " << x << " trong mang" << endl;
	}
	else
	{
		cout << x << " xuat hien " << dem << " lan trong mang" << endl;
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (a[i][j] == x)
				{
					cout << "Tai dong thu " << i + 1 << ", cot thu " << j + 1 << endl;
				}
			}
		}
	}
}


int main()
{
	int r, c;
	do
	{
		cout << "Nhap so dong, so cot: ";
		cin >> r >> c;
		if (r <= 0 || r > MAXROW || c <= 0 || c > MAXCOL)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (r <= 0 || r > MAXROW || c <= 0 || c > MAXCOL);
	nhap(a, r, c);
	xuat(a, r, c);
	int rX;
	do
	{
		cout << "Nhap hang can tinh tong: ";
		cin >> rX;
		if (rX <= 0 || rX > r)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (rX <= 0 || rX > r);
	cout << "Tong cua hang " << rX << " la " << tongHang(a, r, c, rX) << endl;
	int cX;
	do
	{
		cout << "Nhap cot can tinh tong: ";
		cin >>cX;
		if (cX <= 0 || cX > c)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (cX <= 0 || cX > c);
	cout << "Tong cua cot " << cX << " la " << tongCot(a, r, c, cX) << endl;

	int x;
	cout << "Nhap x: ";
	cin >> x;
	timKiem(a, r, c, x);


	return 0;
}