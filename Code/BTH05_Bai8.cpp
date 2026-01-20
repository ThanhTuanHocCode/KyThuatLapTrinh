#include<iostream>
using namespace std;
struct MaTran
{
	int r, c;
	static const int MAXROW = 100, MAXCOL = 100;
	int a[MAXROW][MAXCOL];
	void nhap()
	{
		do
		{
			cout << "Nhap so dong,so cot: ";
			cin >> r >> c;
			if (r <= 0 || c <= 0 || r > MAXROW || c > MAXROW)
			{
				cout << "Nhap sai! Nhap lai" << endl;
			}
		} while (r <= 0 || c <= 0 || r > MAXROW || c > MAXROW);
		for (int i = 0; i < r; i++)
		{
			cout << "Nhap " << c << " phan tu thu " << i + 1 << ": ";
			for (int j = 0; j < c; j++)
			{
				cin >> a[i][j];
			}
		}
	}
	void xuat()
	{
		cout << "Mang dang luu tru la" << endl;
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				cout << a[i][j] << " ";
			}
			cout << endl;
		}
	}
	bool laSoDoiXung(int n)
	{
		if (n < 0) return false; // Không xét số âm
		int dao = 0, tmp = n;
		while (tmp != 0)
		{
			dao = dao * 10 + tmp % 10;
			tmp /= 10;
		}
		return dao == n;
	}

	int tongSoDoiXung()
	{
		int tong = 0;
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (laSoDoiXung(a[i][j]))
				{
					tong += a[i][j];
				}
			}
		}
		return tong;
	}


};
int main()
{
	MaTran mang;
	mang.nhap();
	mang.xuat();
	cout << "Tong cac so doi xung la " << mang.tongSoDoiXung() << endl;

	return 0;
}