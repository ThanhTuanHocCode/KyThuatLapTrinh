#include<iostream>
using namespace std;
void nhap(int *p, int n)
{
	cout << "Nhap " << n << " phan tu so nguyen: ";
	for (int i = 0; i < n; i++)
	{
		cin >> *(p + i);
	}
}
int *timKiem(int *p, int n, int x)
{
	for (int i = 0; i < n; i++)
	{
		if (*(p + i) == x)
		{
			return (p + i);
		}
	}
	return nullptr;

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
	nhap(a, n);
	int x;
	cout << "Nhap 1 so nguyen: ";
	cin >> x;
	int *kq = timKiem(p, n, x);
	if (kq != nullptr)
	{
		cout << "Vi tri dau tien xuat hien cua " << x << " la " << kq-p << endl;
	}
	else
	{
		cout << "So " << x << " khong ton tai trong mang" << endl;
	}


	return 0;
}