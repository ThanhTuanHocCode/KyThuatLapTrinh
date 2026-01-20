#include<iostream>
#include<cmath>
using namespace std;
bool kiemTraNhiPhan(int n)
{
	while (n > 0)
	{
		if (n % 10 != 0 && n % 10 != 1)
		{
			return false;
		}
		n /= 10;
	}
	return true;
}
int nhiSangThap(int n, int dem = 0)
{
	if (n == 0)
	{
		return 0;
	}
	return (n % 10) * pow(2, dem) + nhiSangThap(n / 10, dem + 1);
}
int main()
{
	int n;
	do
	{
		cout << "Nhap so he nhi phan: ";
		cin >> n;
		if (!kiemTraNhiPhan(n))  
		{
			cout << "So nhap vao khong phai so nhi phan (chi cho phep 0 va 1). Nhap lai!" << endl;
		}
	} while (!kiemTraNhiPhan(n));
	cout << "He 2 sang he 10 la " << nhiSangThap(n) << endl;

	return 0;
}s