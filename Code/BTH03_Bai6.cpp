#include<iostream>
using namespace std;
void daoNguocMang(int *p, int n)
{
	cout << "Nhap " << n << " phan tu so nguyen: ";
	for (int i = 0; i < n; i++)
	{
		cin >> *(p + i);
	}
	for (int i = 0; i < n / 2; i++)
	{
		swap(*(p + i), *(p + n - 1 - i));
	}
	cout << "Mang sau khi dao nguoc la " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(p + i) << " ";
	}
	cout << endl;
}
int main()
{
	const int MAXSIZE = 100;
	int a[MAXSIZE];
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
	daoNguocMang(a, n);
	return 0;
}