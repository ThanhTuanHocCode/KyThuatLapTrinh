#include<iostream>
using namespace std;
int UCLN(int a, int b)
{
	while (b != 0)
	{
		int tmp = a%b;
		a = b;
		b = tmp;
	}
	return a;
}
int main()
{
	int *a = new int;
	int *b = new int;
	cout << "Nhap 2 so nguyen: ";
	cin >> *a >> *b;
	int ucln = UCLN(*a, *b);
	cout << "Uoc chung lon nhat cua 2 gia tri so nguyen la " << ucln<< endl;
	delete a;
	delete b;
	a = nullptr;
	b = nullptr;
	return 0;
}