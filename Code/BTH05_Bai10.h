#pragma once
#include<iostream>
using namespace std;
class GPG
{
private:

	int gio;
	int phut;
	int giay;
public:
	void nhap()
	{
		do
		{
			cout << "Nhap gio ( 0->23 ): ";
			cin >> gio;
			cout << "Nhap phut ( 0->59): ";
			cin >> phut;
			cout << "Nhap giay ( 0->59): ";
			cin >> giay;
			if (gio < 0 || gio>23)
			{
				cout << "Gio da nhap sai" << endl;
			}
			if (phut < 0 || phut>59)
			{
				cout << "Phut da nhap sai" << endl;
			}
			if (giay <= 0 || giay > 59)
			{
				cout << "Giay da nhap sai" << endl;
			}
		} while (gio < 0 || gio>23 || phut < 0 || phut>59 || giay < 0 || giay > 59);
	}
	void xuat()
	{
		cout << gio << ":" << phut << ":" << giay << endl;
	}
	int tinhGiay()
	{
		return gio * 3600 + phut * 60 + giay;
	}

};