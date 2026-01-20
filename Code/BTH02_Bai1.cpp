#include<iostream>
using namespace std;
int s1(int n)
{
	if (n == 1)
	{
		return 1;
	}
	return n + s1(n - 1);
}
int s2(int n)
{
	if (n == 1)
	{
		return 1;
	}
	return n*n + s2(n - 1);
}
double s3(int n)
{
	if (n == 1)
	{
		return 1;
	}
	return s3(n - 2) + 1.0 / n;
}
int giaiThua(int n)
{
	if (n == 0||n==1)
	{
		return 1;
	}
	return n*giaiThua(n - 1);
}
int s4(int n)
{
	if (n == 1)
	{
		return 1;
	}
	return giaiThua(n) + s4(n - 1);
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
	cout << "S1(n=" << n << "): " << s1(n) << endl;
	cout << "S2(n=" << n << "): " << s2(n) << endl;
	cout << "S3(n=" << n << "): "<<s3(n) << endl;
	cout << "S4(n=" << n << "): " << s4(n) << endl;
		return 0;
}