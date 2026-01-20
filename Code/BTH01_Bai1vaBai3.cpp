#include<iostream>
using namespace std;
const int MAXROW = 10, MAXCOL = 15;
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
int tongMang(int a[MAXROW][MAXCOL], int r, int c)
{
	int tong = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			tong += a[i][j];
		}
	}
	return tong;
}
void timMax(int a[MAXROW][MAXCOL], int r, int c)
{
	int maxA = a[0][0], maxR = 0, maxC = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] > maxA)
			{
				maxA = a[i][j];
				maxR = i;
				maxC = j;
			}
		}
	}
	cout << "Gia tri lon nhat trong mang la " << maxA << " o dong thu " << maxR + 1 << ", cot thu " << maxC + 1 << endl;
}
void timMin(int a[MAXROW][MAXCOL], int r, int c)
{
	int minA = a[0][0], minR = 0, minC = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] < minA)
			{
				minA = a[i][j];
				minR = i;
				minC = j;
			}
		}
	}
	cout << "Gia tri nho nhat trong mang la " << minA << " o dong thu " << minR + 1 << ", cot thu " << minC + 1 << endl;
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
	cout << "Tong cac gia tri trong mang la " << tongMang(a, r, c) << endl;
	timMax(a, r, c);
	timMin(a, r, c);

	return 0;
}