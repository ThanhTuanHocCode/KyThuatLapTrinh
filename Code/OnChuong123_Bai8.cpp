#include<iostream>
#include<string>
#include<cmath>
using namespace std;
string he16(int n)
{
	int soDu = n % 16;
	char chu;
	if (n == 0)
	{
		return "";
	}
	if (n < 10)
	{
		chu = '0' + soDu;
	}
	else
	{
		chu = 'A' + (soDu - 10);
	}
	return he16(n / 16) + chu;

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
	cout << "Chuyen he 10 sang he 16 la " << he16(n) << endl;

	return 0;
}