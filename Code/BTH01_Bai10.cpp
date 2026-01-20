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
	int dem = 1, left = 0, right = n - 1, top = 0, bot = n - 1;
	while (left <= right&&top <= bot)
	{
		for (int i = left; i <= right; i++)
		{
			a[top][i] = dem++;
		}
		top++;
		for (int i = top; i <= bot; i++)
		{
			a[i][right] = dem++;
		}
		right--;
		if (left <= right)
		{
			for (int i = right; i >= left; i--)
			{
				a[bot][i] = dem++;
			}
			bot--;
		}
		if (top <= bot)
		{
			for (int i = bot; i >= top; i--)
			{
				a[i][left] = dem++;
			}
		}
		left++;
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