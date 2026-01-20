#include<iostream>
#include<ctime>
int tongNDuong(int **a, int r, int c, int x)
{
	int tong = 0;
	for (int i = 0; i < r; i++)
	{
		if (*(*(a + i) + (x - 1)) > 0)
		{
			tong += *(*(a + i) + (x - 1));
		}
	}
	return tong;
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
	int cotX;
	do
	{
		cout << "Nhap cot de tinh tong so nguyen duong: ";
		cin >> cotX;
		if (cotX <= 0 || cotX > c)
		{
			cout << "Nhap sai!Nhap lai" << endl;
		}
	} while (cotX <= 0 || cotX > c);
	cout << "Tong so nguyen duong cua cot " << cotX << " la " << tongNDuong(a, r, c, cotX) << endl;


	for (int i = 0; i < r; i++)
	{
		delete[]a[i];
	}
	delete[]a;
	a = nullptr;
	return 0;
}