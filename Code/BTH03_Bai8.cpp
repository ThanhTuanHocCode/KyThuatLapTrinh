#include<iostream>
using namespace std;
int inPascal(int i, int j)
{
	if (j == 0 || j == i)
	{
		return 1;
	}
	return inPascal(i - 1, j - 1) + inPascal(i - 1, j);
}
int main()
{
	int h;
	do
	{
		cout << "Nhap chieu cao h: ";
		cin >> h;
		if (h <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (h <= 0);
	int **a;
	a = new int *[h];
	for (int i = 0; i < h; i++)
	{
		a[i] = new int[h];
	}
	for (int i = 0; i < h; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			a[i][j] = inPascal(i, j);
		}
	}
	cout << "Tam giac Pascal voi chieu cao(" << h << ")" << endl;
	for (int i = 0; i < h; i++)
	{
		for (int j = 0; j < h; j++)
		{
			if (j <= i)
			{
				cout << a[i][j] <<" ";
			}
			else
			{
				cout << " ";
			}
		}
		cout << endl;
	}



	for (int i = 0; i < h; i++)
	{
		delete[]a[i];
	}
	delete[]a;
	a = nullptr;
	return 0;
}