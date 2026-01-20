#include<iostream>
using namespace std;
void fibo(int *&p, int n)
{
	*(p) = 0;
	*(p + 1) = 1;
	for (int i = 2; i <= n; i++)
	{
		*(p + i) = *(p + i - 1) + *(p + i - 2);
	}
	for (int i = 0; i <= n; i++)
	{
		cout << *(p + i) << " ";
	}
	cout << endl;
}
int main()
{
	int n;
	do
	{
		cout << "Nhap n de tinh fibonacci: ";
		cin >> n;
		if (n <= 1)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 1);
	cout << "Day Fibo (" << n << ")" << " la " << endl;
	int *p = new int[n + 1];
	fibo(p, n);

	delete p;
	p = nullptr;

	return 0;
}