#include<iostream>
using namespace std;
void nhap(int **a, int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		cout << "Nhap " << r << " phan tu o dong thu " << i + 1 << ":";
		for (int j = 0; j < c; j++)
		{
			cin >> a[i][j];
		}
	}
}
void xuat(int **a, int r, int c)
{
	cout << "Mang dang luu tru la " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << "\t";
		}
		cout << endl;
	}
}
bool soNguyenTo(int n)
{
	if (n <= 1)
	{
		return false;
	}
	for (int i = 2; i <= sqrt(n); i++)
	{
		if (n%i == 0)
		{
			return false;
		}
	}
	return true;
}
int tong(int **a, int r, int c)
{
	int tong = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (soNguyenTo(a[i][j]))
			{
				tong += a[i][j];
			}
		}
	}
	return tong;
}


int main()
{
	int r, c;
	do
	{
		cout << "Nhap so cot, so dong: ";
		cin >> r >> c;
		if (r <= 0 || c <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (r <= 0 || c <= 0);
	int **a;
	a = new int*[r];
	for (int i = 0; i < r; i++)
	{
		a[i] = new int[c];
	}
	nhap(a, r, c);
	xuat(a, r, c);
	cout << "Tong cac so nguyen to trong mang la " << tong(a, r, c) << endl;

	for (int i = 0; i<r; i++)
	{
		delete[]a[i];
	}
	delete[]a;
	a = nullptr;
	return 0;
}