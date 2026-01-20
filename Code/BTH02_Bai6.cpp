#include<iostream>
using namespace std;
int soDN(int n, int soDu = 0)
{
	if (n == 0)
	{
		return soDu;
	}
	return soDN(n / 10,soDu*10+n%10);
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
	cout << "So dao nguoc cua " << n << " la " << soDN(n) << endl;
	return 0;
}