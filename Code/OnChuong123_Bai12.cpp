#include<iostream>
#include<ctime>
using namespace std;
const int MAXROW = 100, MAXCOL = 100;
int M[MAXROW][MAXCOL];
const int MAXSIZE = 100;
int A[MAXSIZE];
bool laSoDoiXung(int n, int i = 0)
{
	
	static int soGoc = n;

	if (n == 0)
	{
		return soGoc == i;
	}
	return laSoDoiXung(n/10	, i* 10 + n % 10);
}
void nhap(int M[MAXROW][MAXCOL], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			M[i][j] = rand() % 250 + 10;
		}
	}
}
void xuat(int M[MAXROW][MAXCOL], int r, int c)
{
	cout << "Mang luu tru la " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << M[i][j] << " ";
		}
		cout << endl;
	}
}
void tongLaSDX(int M[MAXROW][MAXCOL], int r, int c)
{
	int tong = 0;
	do
	{
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				tong += M[i][j];
			}
		}
	} while (laSoDoiXung(tong));
}
bool soNguyenTo(int n,int i=2)
{
	
		if (n <= 1) return false;        
		if (i * i > n) return true;      
		if (n % i == 0) return false;   
		return soNguyenTo(n, i + 1);
}
void tongLaSNT(int M[MAXROW][MAXCOL], int r, int c)
{
	int tong = 0;
	do
	{
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				tong += M[i][j];
			}
		}
	} while (soNguyenTo(tong));
}
bool soSanhMang(int a[], int b[], int n)
{
	for (int i = 0; i < n; i++)
	{
		if (a[i] != b[i])
		{
			return false;
		}
	}
	return true;
}


int timHangMangXuatHien(int M[MAXROW][MAXCOL], int r, int c, int A[], int n) 
{
	if (n != c)
	{
		return -1;
	}
	for (int i = 0; i < r; i++) 
	{
		if (soSanhMang(M[i], A, c)) 
		{
			return i;  
		}
	}

	return -1;  
}

int main()
{
	int r, c, n;
	srand(time(0));
	do
	{
		cout << "Nhap so dong, so cot: ";
		cin >> r >> c;
		if (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL)
		{
			cout << "Nhap sai! Nhap lai " << endl;
		}
	} while (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL);
	nhap(M, r, c);
	xuat(M, r, c);
	tongLaSDX(M, r, c);
	do
	{
		cout << "Nhap so luong phan tu: ";
		cin >> n;
		if (n > MAXSIZE || n <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n > MAXSIZE || n <= 0);
	cout << "Nhap " << n << " so nguyen: ";
	for (int i = 0; i < n; i++)
	{
		cin >> A[i];
	}
	cout << "Mang A la: ";
	for (int i = 0; i < n; i++)
	{
		cout << A[i] << " ";
	}
	cout << endl;
	if (timHangMangXuatHien(M, r, c, A, n) == -1)
	{
		cout << "Mang A khong ton tai trong ma tran M" << endl;
	}
	else
	{
		cout << "Mang A ton tai trong ma tran M o hang thu " << timHangMangXuatHien(M,r,c,A,n) + 1 << endl;
	}

	return 0;
}