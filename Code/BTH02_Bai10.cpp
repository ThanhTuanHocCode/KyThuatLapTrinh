#include<iostream>
#include<cmath>
using namespace std;
int uocChung(int a, int b)
{
	if (b == 0)
	{
		return a;
	}
	return uocChung(b, a%b);
}
int main()
{
	int a, b;
	cout << "Nhap 2 so nguyen: ";
	cin >> a >> b;
	cout << "Uoc chung lon nhat cua " << a << " va " << b << " la " << uocChung(a, b) << endl;
	

	return 0;
}