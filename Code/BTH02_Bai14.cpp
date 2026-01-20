#include<iostream>
using namespace std;
const int MAXSIZE = 100;
int a[MAXSIZE];
void nhap(int a[], int n, int i = 0)
{
	if (i == n)
	{
		return;
	}
	cin >> a[i];
	nhap(a, n, i + 1);
}
void xuat(int a[], int n, int i = 0)
{
	if (i == n)
	{
		return;
	}
	cout << a[i] << " ";
	xuat(a, n, i + 1);
}
void timKiem(int a[], int n, int x, int i,bool &flag)
{
	if (i==n)
	{
		return;
	}
	if (a[i] == x)
	{
		cout << i+1 << " ";
		flag=true;
	}
	timKiem(a, n, x, i +1,flag);
}

int main()
{
	int n;
	do
	{
		cout << "Nhap so luong phan tu: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	cout << "Nhap " << n << " phan tu: ";
	nhap(a, n);
	cout << "Mang dang luu tru la" << endl;
	xuat(a, n);
	cout << endl;
	int x;
	cout << "Nhap x: ";
	cin >> x;
	bool flag = false;
	cout << "Vi tri cua " << x << " la " << endl;
	timKiem(a, n,x, 0, flag);
	if(!flag)
	{
		cout << x << " khong ton tai trong mang" << endl;
	}
	return 0;
}