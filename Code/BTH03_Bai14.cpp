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
void tangDan(int *a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if (*(a + j) > *(a + j + 1))
			{
				swap(*(a + j), *(a + j + 1));
			}
		}
	}
	cout << "Mang sau khi sap xep tang dan la" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(a + i) << "\t";
	}
	cout << endl;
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
	tangDan(a, n);

	delete[]a;
	a = nullptr;
	return 0;
}