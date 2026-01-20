#include<iostream>
#include<cmath>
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
bool snt(int n)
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
void dem(int a[MAXROW][MAXCOL], int r, int c)
{
	int demSNT = 0, demChan = 0, demLe = 0, dem0 = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (snt(a[i][j]))
			{
				demSNT++;
			}
			if (a[i][j] % 2 == 0)
			{
				demChan++;
			}
			if (a[i][j] % 2 != 0)
			{
				demLe++;
			}
			if (a[i][j] == 0)
			{
				dem0++;
			}
		}
	}
	cout << "Co " << demSNT << " la so nguyen to" << endl;
	cout << "Co " << demChan << " la so chan" << endl;
	cout << "Co " << demLe << " la so le" << endl;
	cout << "Co " << dem0 << " la so 0" << endl;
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
	dem(a, r, c);
	return 0;
}