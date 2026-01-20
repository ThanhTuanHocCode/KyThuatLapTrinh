#include<iostream>
using namespace std;
void thapSangNhi(int n)
{
	if (n == 0)
		return;
	thapSangNhi(n / 2);         
	cout << n % 2;              
}
int main()
{
	int n;
	do
	{
		cout << "Nhap n: ";
		cin >> n;
		if (n <= 0)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0);
	cout << "Thap sang nhi phan la " << thapSangNhi(n) << endl;
	return 0;
}