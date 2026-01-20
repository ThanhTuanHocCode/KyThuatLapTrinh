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
	cout << a[i] << "\t";
	xuat(a, n, i + 1);
}
int timMax(int a[], int n)
{
	if (n == 1)
	{
		return a[0];
	}
	int x = timMax(a + 1, n - 1);
	if (a[0] >x)
	{
		return a[0];
	}
	return x;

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
	cout << "Mang dang luu tru la " << endl;
	xuat(a, n);
	cout << endl;
	cout << "So lon nhat luu trong mang la " << timMax(a, n) << endl;
	return 0;
}