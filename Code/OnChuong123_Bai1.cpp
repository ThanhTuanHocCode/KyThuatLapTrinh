#include<iostream>
using namespace std;
const int MAXSIZE = 100;
int a[MAXSIZE][MAXSIZE];
void nhap(int a[MAXSIZE][MAXSIZE], int n)
{
	for(int i = 0; i < n; i++)
	{
		cout << "Nhap " << n << " phan tu o dong thu " << i + 1 << ":";
		for (int j = 0; j < n; j++)
		{
			cin >> a[i][j];
		}
	}
}
int tongHang(int a[MAXSIZE][MAXSIZE], int n, int xR)
{
	int tong = 0;
	for (int i = 0; i < n; i++)
	{
		tong += a[xR - 1][i];
	}
	return tong;
}
int tongCot(int a[MAXSIZE][MAXSIZE], int n, int xC)
{
	int tong = 0;
	for (int i = 0; i < n; i++)
	{
		tong += a[i][xC - 1];
	}
	return tong;
}
int tichHang(int a[MAXSIZE][MAXSIZE], int n, int xR)
{
	int tich=1;
	for (int i = 0; i < n; i++)
	{
		tich*= a[xR - 1][i];
	}
	return tich;
}
int tichCot(int a[MAXSIZE][MAXSIZE], int n, int xC)
{
	int tich=1;
	for (int i = 0; i < n; i++)
	{
		tich *= a[i][xC - 1];
	}
	return tich;
}
void timMax(int a[MAXSIZE][MAXSIZE], int n)
{
	int maxA = a[0][0];
	int maxR = 0, maxC = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (a[i][j] > maxA)
			{
				maxA = a[i][j];
				maxR = i;
				maxC = j;
			}
		}
	}
	cout << "Vi tri cua gia tri lon nhat la dong " << maxR + 1 << ", cot " << maxC + 1 << endl;
}
void timMin(int a[MAXSIZE][MAXSIZE], int n)
{
	int minA = a[0][0];
	int minR = 0, minC = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (a[i][j] < minA)
			{
				minA = a[i][j];
				minR = i;
				minC = j;
			}
		}
	}
	cout << "Vi tri cua gia tri lon nhat la dong " << minR + 1 << ", cot " << minC + 1 << endl;
}
bool maTranDoiXung(int a[MAXSIZE][MAXSIZE], int n)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (a[i][j] != a[j][i])
			{
				return false;
			}
		}
	}
	return true;
}

int main()
{
	int n;
	do
	{
		cout << "Nhap n de tao m tran vuong: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	}while(n <= 0 || n > MAXSIZE);
	nhap(a, n);
	int xR;
	do
	{
		cout << "Nhap hang can tinh tong: ";
		cin >> xR;
		if (xR <= 0 || xR > n)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (xR <= 0 || xR > n);
	cout << "Tong cua hang thu " << xR << " la " << tongHang(a, n, xR) << endl;
	cout << "Tich cua hang thu " << xR << " la " << tichHang(a, n, xR) << endl;
	int xC;
	do
	{
		cout << "Nhap cot can tinh tong: ";
		cin >> xC;
		if (xC <= 0 || xC > n)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (xC <= 0 || xC > n);
	cout << "Tong cua cot thu " << xC << " la " << tongCot(a, n, xC) << endl;
	cout << "Tich cua cot thu " << xC << " la " << tichCot(a, n, xC) << endl;
	timMax(a, n);
	timMin(a, n);
	if (maTranDoiXung(a, n))
	{
		cout << "Day la ma tran doi xung" << endl;
	}
	else
	{
		cout << "Ko phai ma tran doi xung" << endl;
	}
	return 0;
}