#include<iostream>
using namespace std;
const int MAXROW = 10, MAXCOL = 10;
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
void timHangMax(int a[MAXROW][MAXCOL], int r, int c)
{
	int tongMax = 0, hangMax = 0, tong;
	for (int i = 0; i < c; i++)
	{
		tongMax += a[0][i];
	}
	for (int i = 0; i < r; i++)
	{
		tong = 0;
		for (int j = 0; j < c; j++)
		{
			tong += a[i][j];
		}
		cout << "Tong cua hang thu " << i+1 << " la " << tong << endl;
		if (tong > tongMax)
		{
			tongMax = tong;
			hangMax = i;
		}
	}
	cout << "Tong cua hang lon nhat la " << hangMax << " voi gia tri la " << tongMax << endl;
	cout << endl;
}
void timCotMax(int a[MAXROW][MAXCOL], int r, int c)
{
	int tongMax = 0, cotMax = 0, tong;
	for (int i = 0; i < r; i++)
	{
		tongMax += a[i][0];
	}
	for (int i = 0; i < c; i++)
	{
		tong = 0;
		for (int j = 0; j < r; j++)
		{
			tong += a[j][i];
		}
		cout << "Tong cua cot thu " << i + 1 << " la " << tong << endl;
		if (tong > tongMax)
		{
			tongMax = tong;
			cotMax = i;
		}
	}
	cout << "Tong cua hang lon nhat la " << cotMax << " voi gia tri la " << tongMax << endl;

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
	timHangMax(a, r, c);
	timCotMax(a, r, c);
	return 0;
}