#include<iostream>
using namespace std;

int fibo(int n)
{
	if (n == 1)
	{
		return 1;
	}
	if (n == 0)
	{
		return 0;
	}
	return fibo(n - 1) + fibo(n - 2);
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
	cout << "Fibonacci lan thu " << n << " la " << fibo(n) << endl;
	return 0;
}