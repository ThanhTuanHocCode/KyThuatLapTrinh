#include<iostream>
using namespace std;
int main()
{
	const int MAXSIZE = 100;
	int a[MAXSIZE][MAXSIZE], n;
	do
	{
		cout << "Nhap n de tao ma tran vuong: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	int dem = 1;
	for (int i = 0; i < n; i++)
	{
		if (i % 2 == 0)
		{
			for (int j = 0; j < n; j++)
			{
				a[j][i] = dem++;
			}
		}
		if (i % 2 != 0)
		{
			for (int j = n - 1; j >= 0; j--)
			{
				a[j][i] = dem++;
			}
		}
	}

	cout << "Mang dang luu tru la " << endl;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
	

	return 0;
}