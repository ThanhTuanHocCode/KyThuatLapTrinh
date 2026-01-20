#include<iostream>
int *timMax(int *a, int n)
{
	int *maxN = a;
	for (int i = 1; i < n; i++)
	{
		if (*(a + i) > *maxN)
		{
			maxN = (a + i);
		}
	}
	return maxN;
}

using namespace std;
int main()
{
	const int MAXSIZE = 30;
	int a[MAXSIZE], n;
	int *p = a;
	do
	{
		cout << "Nhap so luong phan tu so nguyen: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	cout << "Nhap " << n << " phan tu so nguyen " << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> *(p + i);
	}
	cout << "Ky phap do doi de xuat ra cac phan tu le la " << endl;
	for (int i = 0; i < n; i++)
	{
		if (*(p + i) % 2 != 0)
		{
			cout << *(p + i) << " ";
		}
	}
	cout << endl;
	cout << "Dia chi gia tri cua phan tu lon nhat trong mang la " << timMax(a, n) << endl;

	return 0;
}