#include<iostream>
#include<cmath>
using namespace std;
void nhap(int **a, int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		cout << "Nhap " << c << " phan tu o dong thu " << i + 1 << ":";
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
bool soNGuyenTo(int n)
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
int *sntDauTien(int **a, int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (soNGuyenTo(a[i][j]))
			{
				return &a[i][j];
			}
		}
	}
	return nullptr;
}


int main()
{
	int r, c;
	do
	{
		cout << "Nhap so dong, so cot: ";
		cin >> r >> c;
		if (r <= 0 || c <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (r <= 0 || c <= 0);
	int **a;
	a = new int *[r];
	for (int i = 0; i < r; i++)
	{
		a[i] = new int[c];
	}
	nhap(a, r, c);
	xuat(a, r, c);
	int *p = (sntDauTien(a, r, c));
	if (p != nullptr)
	{
		cout << "Dia chi cua so nguyen to dau tien xuat hien trong mang la " << p << endl;
	}
	else
	{
		cout << "Khong co so nguyen to nao trong mang" << endl;
	}
	for (int i = 0; i < r; i++)
	{
		delete[]a[i];
	}
	delete[]a;
	a = nullptr;
	return 0;
}