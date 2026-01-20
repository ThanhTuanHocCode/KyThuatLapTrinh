#include<iostream>
#include<ctime>
using namespace std;
int main()
{
	const int MAXSIZE = 30;
	int a[MAXSIZE], n;
	do
	{
		cout << "Nhap so luong phan tu: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	srand(time(0));
	for (int i = 0; i < n; i++)
	{
		a[i] = rand() % 10;
	}
	int *p = a;
	cout << "Xuat mang voi ky phap do doi " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(p + i) << " ";
	}
	cout << endl;
	cout << "Xuat mang voi ky phap chi so " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << p[i] << " ";
	}

	return 0;
}