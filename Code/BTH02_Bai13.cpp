#include<iostream>
using namespace std;
int inPascal(int i, int j)
{
	if (j == 0 || i == j)
	{
		return 1;
	}
	return inPascal(i - 1, j - 1) + inPascal(i - 1, j);
}
void xuat(int n, int i = 0, int j = 0)
{
	if (i == n) return;

	if (j > i)
	{
		cout << endl;
		xuat(n, i + 1, 0);
	}
	else
	{
		cout << inPascal(i, j) << " ";
		xuat(n, i, j + 1);
	}
}
int main()
{
	int n;
	do
	{
		cout << "Nhap chieu cao cua tam giac Pascal: ";
		cin >> n;
		if (n <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0);
	xuat(n, 0);

	return 0;
}