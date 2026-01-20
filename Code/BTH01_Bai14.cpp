#include<iostream>
using namespace std;
const int MAXROW = 100, MAXCOL = 100;
int a[MAXROW][MAXCOL];
void nhap(int a[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		cout << "Nhap " << c << " phan tu tai dong thu " << i + 1 << ": ";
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
void hangTang(int a[MAXROW][MAXCOL], int r, int c)
{
	int b[MAXROW*MAXCOL];
	int so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			b[so++] = a[i][j];
		}
	}
	for (int i = 0; i < r*c - 1; i++)
	{
		for (int j = 0; j < r*c - 1 - i; j++)
		{
			if (b[j] > b[j + 1])
			{
				swap(b[j], b[j + 1]);
			}
		}
	}
	cout << "Mang sau khi sap xep hang tang dan la" << endl;
	so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			a[i][j] = b[so++];
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

}
void hangGiam(int a[MAXROW][MAXCOL], int r, int c)
{
	int b[MAXROW*MAXCOL];
	int so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			b[so++] = a[i][j];
		}
	}
	for (int i = 0; i < r*c - 1; i++)
	{
		for (int j = 0; j < r*c - 1 - i; j++)
		{
			if (b[j] < b[j + 1])
			{
				swap(b[j], b[j + 1]);
			}
		}
	}
	cout << "Mang sau khi sap xep hang giam dan la" << endl;
	so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			a[i][j] = b[so++];
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

}
void cotTang(int a[MAXROW][MAXCOL], int r, int c)
{
	int b[MAXROW*MAXCOL];
	int so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			b[so++] = a[i][j];
		}
	}
	for (int i = 0; i < r*c - 1; i++)
	{
		for (int j = 0; j < r*c - 1 - i; j++)
		{
			if (b[j] > b[j + 1])
			{
				swap(b[j], b[j + 1]);
			}
		}
	}
	cout << "Mang sau khi sap xep cot tang dan la" << endl;
	so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			a[j][i] = b[so++];
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

}
void cotGiam(int a[MAXROW][MAXCOL], int r, int c)
{
	int b[MAXROW*MAXCOL];
	int so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			b[so++] = a[i][j];
		}
	}
	for (int i = 0; i < r*c - 1; i++)
	{
		for (int j = 0; j < r*c - 1 - i; j++)
		{
			if (b[j] < b[j + 1])
			{
				swap(b[j], b[j + 1]);
			}
		}
	}
	cout << "Mang sau khi sap xep cot giam dan la" << endl;
	so = 0;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			a[j][i] = b[so++];
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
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
			cout << "Nhap sai! Nhap lai " << endl;
		}
	} while (r <= 0 || r > MAXROW || c <= 0 || c > MAXCOL);
	nhap(a, r, c);
	xuat(a, r, c);
	hangTang(a, r, c);
	hangGiam(a, r, c);
	cotTang(a, r, c);
	cotGiam(a, r, c);

	return 0;

}