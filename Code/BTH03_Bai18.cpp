#include<iostream>
using namespace std;
int main()
{
	const int MAXSIZE = 5;
	int n;
	do
	{
		cout << "Nhap so luong phan tu: ";
		cin >> n;
		if (n <= 0 || n > MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (n <= 0 || n > MAXSIZE);
	int *a = new int[n];
	cout << "Nhap " << n << " phan tu so nguyen: ";
	for (int i = 0; i< n; i++)
	{
		cin >> *(a + i);
	}
	cout << "Mang dang luu tru la " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << *(a + i) << "\t";
	}
	cout << endl;
	int x;
	cout << "Nhap 1 so nguyen de them vao dau mang: ";
	cin >> x;
	int *p;
	p = new int[n + 1];
	for (int i = 0; i < n; i++)
	{
		*(p + 1 + i) = *(a + i);
	}
	p[0] = x;
	cout << "Mang sau khi them " << x << " vao vi tri dau tien la" << endl;
	for (int i = 0; i <= n; i++)
	{
		cout << *(p + i) << "\t";
	}
	cout << endl;
	delete[]a;
	a = nullptr;
	return 0;
}