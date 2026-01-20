#include<iostream>
using namespace std;
const int MAXSIZE = 100;
int a[MAXSIZE][MAXSIZE];
void xoanOc(int a[MAXSIZE][MAXSIZE], int n)
{
	int left = 0, right = n - 1, top = 0, bot = n - 1;
	int so = n*n;
	while (left <= right&&top <= bot)
	{
		for (int i = left; i <= right; i++)
		{
			a[top][i] = so--;
		}
		top++;
		for (int i = top; i <= bot; i++)
		{
			a[i][right] = so--;
		}
		right--;
		if (top <= bot)
		{
			for (int i = right; i >= left; i--)
			{
				a[bot][i] = so--;
			}
			bot--;
		}
		if (left <= right)
		{
			for (int i = bot; i >= top; i--)
			{
				a[i][left] = so--;
			}
			left++;
		}
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << a[i][j] << "\t";
		}
		cout << endl;
	}
}
int main()
{
	int n;
	do
	{
		cout << "Nhap n de tao tao ma tran zigzag: ";
		cin >> n;
		if (n < 2 || n>10)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n < 2 || n>10);
	xoanOc(a, n);
	return 0;
}