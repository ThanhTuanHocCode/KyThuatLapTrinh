#include<iostream>
using namespace std;
int *inMax(int *a, int n)
{
	int *maxN = a;
	for (int i = 1; i < n; i++)
	{
		if (*maxN < a[i])
		{
			maxN = (a + i);
		}
	}
	return &maxN;
}
void sapXep(int *a, int n)
{
	int *p = a;
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (p[j] > p[j + 1])
			{
				swap(p[j], p[j + 1]);
			}
		}
	}
	cout << "Mang sap xe tang dan la " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << "\t";
	}
	cout << endl;
}

int main()
{
	const int n = 11;
	int *a = new int[n];
	cout << "Nhap ma so sinh vien cua ban: ";
	for (int i = 0; i < n - 1; i++)
	{
		cin >> *(a + i);
	}
	cout << "Ma so sinh vien cua ban la: ";
	for (int i = 0; i < n - 1; i++)
	{
		cout << *(a + i);
	}
	cout << endl;
	int tong = 0;
	for (int i = 0; i < n - 1; i++)
	{
		tong += *(a + i);
	}
	a[n - 1] = tong / (n - 1);
	cout << "Mang sau khi luu trung binh cong cua 10 phan tu truoc la" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(a + i) << "\t";
	}
	cout << endl;
	cout << "Dia chi cua phan tu lon nhat xuat hien lan dau la " << inMax(a, n) << endl;
	sapXep(a, n);
	return 0;
}