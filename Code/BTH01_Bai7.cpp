#include<iostream>
using namespace std;
const int MAXROW = 10, MAXCOL = 15;
int a[MAXROW][MAXCOL];
void nhap(int a[MAXROW][MAXCOL], int r, int c)
{
	int i = 0;
	while (i < r)
	{
		cout << "Nhap " << c << " phan tu tai dong thu " << i + 1 << ": ";
		int j = 0;
		while (j < c)
		{
			cin >> a[i][j];
			j++;
		}
		i++;
	}
}
void xuat(int a[MAXROW][MAXCOL], int r, int c)
{
	cout << "Mang dang luu tru la" << endl;
	int i = 0;
	while (i < r)
	{
		int j = 0;
		while (j < c)
		{
			cout << a[i][j] << " ";
			j++;

		}
		cout << endl;
		i++;
	}
}
int tbc(int a[MAXROW][MAXCOL], int r, int c)
{
	int tong = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			tong += a[i][j];
		}
	}
	return tong / (r*c);
}
bool kiemTra(int a[MAXROW][MAXCOL], int r, int c,int x)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] == x)
			{
				return true;
			}
		}
	}
	return false;
}
void hoanDoi(int a[MAXROW][MAXCOL], int r, int c,int x,int y)
{
	int vtX = 0, vtY = 0;
	if (kiemTra(a, r, c, x) && kiemTra(a, r, c, y))
	{
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (a[i][j] == x)
				{
					vtX = i*c + j;
				}
				if (a[i][j] == y)
				{
					vtY = i*c + j;
				}
			}
		}
	}
	swap(a[vtX / c][vtX%c], a[vtY / c][vtY%c]);
	cout << "Mang sau khi hoan doi " << x << " va " << y << " la " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}
int tichCot(int a[MAXROW][MAXCOL], int r, int c,int xC)
{
	int tich = 1;
	for (int i = 0; i < r; i++)
	{
		tich *= a[i][xC - 1];
	}
	return tich;
}
int tichHang(int a[MAXROW][MAXCOL], int r, int c, int xR)
{
	int tich = 1;
	for (int i = 0; i < c; i++)
	{
		tich *= a[xR - 1][i];
	}
	return tich;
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
	cout << "Trung binh cong cua mang la " << tbc(a, r, c) << endl;
	int x, y;
	cout << "Nhap x va y: ";
	cin >> x >> y;
	hoanDoi(a, r, c, x, y);

	int xC;
	do
	{
		cout << "Nhap cot de de tinh tich: ";
		cin >> xC;
		if (xC <= 0 || xC > c)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (xC <= 0 || xC > c);
	cout << "Tich cua cot thu " << xC << " la " << tichCot(a, r, c, xC) << endl;

	int xR;
	do
	{
		cout << "Nhap hang de de tinh tich: ";
		cin >> xR;
		if (xR <= 0 || xR > r)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (xR <= 0 || xR > r);
	cout << "Tich cua hang thu " << xR << " la " << tichHang(a, r, c, xR) << endl;
	return 0;
}