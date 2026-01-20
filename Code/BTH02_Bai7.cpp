#include<iostream>
using namespace std;
int tongChan(int n)
{
	if (n == 0)
	{
		return 0;
	}
	if ((n%10) % 2 == 0)
	{
		return n % 10 + tongChan(n / 10);
	}
	return tongChan(n / 10);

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
	cout << "Tong cac so chan cua " << n << " la " << tongChan(n) << endl;
	return 0;
}