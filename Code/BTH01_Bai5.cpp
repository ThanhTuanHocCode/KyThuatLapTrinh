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
	for (int i = 0; i < n; i++)
	{
		cout << "Nhap " << n << " phan tu tai dong thu " << i + 1 << ": ";
		for (int j = 0; j < n; j++)
		{
			cin >> a[i][j];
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
	int tongChinh = 0, tongPhu = 0;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == j)
			{
				tongChinh += a[i][j];
			}
			if (j == n - 1 - i)
			{
				tongPhu += a[i][j];
			}
		}
	}
	cout << "Tong duong cheo chinh va duong cheo phu la " << tongChinh << " va " << tongPhu << endl;

	return 0;
}