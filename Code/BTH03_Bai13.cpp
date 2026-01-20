#include<iostream>
using namespace std;
void nhap(int *a, int n)
{
	cout << "Nhap " << n << " phan tu so nguyen: ";
	for (int i = 0; i < n; i++)
	{
		cin >> *(a + i);
	}
}
void xuat(int *a, int n)
{
	cout << "Mang dang luu tru la " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(a + i) << "\t";
	}
	cout << endl;
}
int tichDuong(int *a, int n)
{
	int tich = 1;
	for (int i = 0; i < n; i++)
	{
		if (*(a + i) > 0)
		{
			tich *= *(a + i);
		}
	}
	return tich;
}
int main()
{
	const int MAXSIZE = 20;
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
	int *a = new int[n];
	nhap(a, n);
	xuat(a, n);
	cout << "Tich cua cac so nguyen duong la " << tichDuong(a, n) << endl;

	delete[]a;
	a = nullptr;
	return 0;
}