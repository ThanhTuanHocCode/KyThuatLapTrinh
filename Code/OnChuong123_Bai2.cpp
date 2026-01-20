#include<iostream>
#include<ctime>
using namespace std;
const int MAXROW = 100, MAXCOL = 100;
int a[MAXROW][MAXCOL], b[MAXROW][MAXCOL],C[MAXROW][MAXCOL],d[MAXROW][MAXCOL], e[MAXROW][MAXCOL], f[MAXROW][MAXCOL], g[MAXROW][MAXCOL];

void khoiTao(int a[MAXROW][MAXCOL], int r,int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			a[i][j] = rand() % 256;
		}
	}
}
void xuat(int a[MAXROW][MAXCOL], int r, int c)
{
	cout << "Ma tran A " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << a[i][j] << "\t";
		}
		cout << endl;
	}
}
void chuyenVi(int a[MAXROW][MAXCOL],int b[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			b[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi chuyen vi la" << endl;
	for (int j = 0; j < c; j++)
	{
		for (int i = 0; i<r; i++)
		{
			cout << b[i][j] << "\t";
		}
		cout << endl;
	}
}
void xoay90Do(int a[MAXROW][MAXCOL], int C[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			C[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi xoay 90 do la" << endl;
	
	for (int j = c-1; j >=0; j--)
	{
		for(int i=0;i<r;i++)
		{
			cout << C[i][j] << "\t";
		}
		cout << endl;
	}
	
}
void xoay180Do(int a[MAXROW][MAXCOL], int d[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			d[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi xoay 180 do la " << endl;
	for (int i = r - 1; i >= 0; i--)
	{
		for (int j = c - 1; j >= 0; j--)
		{
			cout << d[i][j] << "\t";
		}
		cout << endl;
	}

}
void xoay270Do(int a[MAXROW][MAXCOL], int e[MAXROW][MAXCOL], int r, int c)

{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			e[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi xoay 180 do la " << endl;
	for (int j = 0; j < c; j++)
	{
		for (int i = r - 1; i >= 0; i--)
		{
			cout << e[i][j] << "\t";
		}
		cout << endl;
	}

}
void latNgang(int a[MAXROW][MAXCOL], int f[MAXROW][MAXCOL], int r, int c)

{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			f[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi lat theo chieu ngang la " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c/2; j++)
		{
			swap(f[i][j], f[i][c - 1 - j]);
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << f[i][j] << "\t";
		}
		cout << endl;
	}
}
void latDoc(int a[MAXROW][MAXCOL], int g[MAXROW][MAXCOL], int r, int c)

{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			g[i][j] = a[i][j];
		}
	}
	cout << "Ma tran A sau khi lat theo chieu doc la " << endl;
	for (int i = 0; i < r/2; i++)
	{
		for (int j = 0; j < c ; j++)
		{
			swap(g[i][j], g[r-1-i][j]);
		}
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << g[i][j] << "\t";
		}
		cout << endl;
	}
}
int main()
{
	int r, c;
	srand(time(0));
	do
	{
		cout << "Nhap so hang, so cot: ";
		cin >> r >> c;
		if (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL);
	khoiTao(a, r, c);
	xuat(a, r, c);
	chuyenVi(a, b, r, c);
	xoay90Do(a, C, r, c);
	xoay180Do(a, d, r, c);
	xoay270Do(a, e, r, c);
	latNgang(a, f, r, c);
	latDoc(a, g, r, c);
	return 0;
}