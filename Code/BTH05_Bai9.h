#pragma once
#include<iostream>
using namespace std;
class PhanSo
{
private:
	int tuSo;
	int mauSo;
public:
	void nhap()
	{
		do
		{
			cout << "Nhap tu so, mau so: ";
			cin >> tuSo >> mauSo;
			if (mauSo == 0)
			{
				cout << "Mau khac 0" << endl;
			}
		} while (mauSo == 0);
     }
	void xuat()
	{
		cout << "Phan so la: " << tuSo << "/" << mauSo << endl;
	}
	
};
