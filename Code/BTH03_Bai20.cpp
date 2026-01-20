#include<iostream>
#include<ctime>
int tongDongChan(int **a, int r, int c)
{
	int tong = 0;
	for (int i = 1; i < r; i += 2)
	{
		for (int j = 0; j < c; j++)
		{
			tong += *(*(a + i) + j);
		}
	}
	return tong;
}
int tichDongLe(int **a, int r, int c)
{
	int tich = 1;
	for (int i = 0; i < r; i += 2)
	{
		for (int j = 0; j < c; j++)
		{
			tich *= *(*(a + i) + j);
		}
	}
	return tich;
}

using namespace std;
int main()
{
	srand(time(0));
	const int MAXROW = 3, MAXCOL = 2;
	int r, c;
	do
	{
		cout << "Nhap so dong, so cot: ";
		cin >> r >> c;
		if (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (r <= 0 || c <= 0 || r > MAXROW || c > MAXCOL);
	int **a = new int *[r];
	for (int i = 0; i < r; i++)
	{
		a[i] = new int[c];
	}
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			*(*(a + i) + j) = rand() % 10;
		}
	}
	cout << "Mang dang luu tru la " << endl;
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << *(*(a + i) + j) << "\t";
		}
		cout << endl;
	}
	cout << "Tong cua dong chan la " << tongDongChan(a, r, c) << endl;
	cout << "Tich cua dong le la " << tichDongLe(a, r, c) << endl;

	for (int i = 0; i < r; i++)
	{
		delete[]a[i];
	}
	delete[]a;
	a = nullptr;
	return 0;
}