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

	return 0;
}