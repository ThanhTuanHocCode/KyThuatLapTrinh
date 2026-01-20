#include<iostream>
using namespace std;

int giaiThua(int n)
{
	if (n == 0 || n == 1)
	{
		return 1;
	}
	return n*giaiThua(n - 1);
}
int main()
{
	int n;
	do
	{
		cout << "Nhap so nguyen duong: ";
		cin >> n;
		if (n <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0);
	cout << "Giai thua cua " << n << " la " << giaiThua(n) << endl;
	return 0;
}