#include<iostream>
using namespace std;
int demCS(int n)
{
	if (n >=0&&n<=9)
	{
		return 1;
	}
	return 1 + demCS(n / 10);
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
	cout << n << " co " << demCS(n) << " so " << endl;
	return 0;
}