#include<iostream>
using namespace std;
const int MAXSIZE = 100;
int a[MAXSIZE];
void nhap(int a[],int n,int i=0)
{
	if (i == n)
	{
		return;
	}
	cin >> a[i];
	nhap(a,n, i+1);
}
void xuat(int a[], int n, int i = 0)
{
	if (i == n)
	{
		return;
	}
	cout << a[i]<<" ";
	xuat(a, n, i + 1);
}
int tongMang(int a[], int n)
{
	
	if (n == 0)
	{
		return 0;
	}
	
	return a[n-1] + tongMang(a, n - 1);
}

int main()
{
	int n;
	do
	{
		cout << "Nhap so luong phan tu: ";
		cin >> n;
		if (n <= 0||n>MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	cout << "Nhap " << n << " phan tu so nguyen: ";
	nhap(a, n);
	cout << "Mang dang luu tru la " << endl;
	xuat(a, n);
	cout << endl;
	cout << "Tong cac gia tri trong mang la " << tongMang(a, n) << endl;
	return 0;
}