#include<iostream>
#include<string>
using namespace std;
struct Sach
{
	char tenSach[20];
	char tacGia[20];
	void nhapSach()
	{
		cin.ignore();
		cout << "Nhap ten sach: ";
		cin.getline(tenSach, 20);
		cout << "Nhap ten tac gia: ";
		cin.getline(tacGia, 20);
	}
	void xuatSach()
	{
		cout << "Ten sach: " << tenSach << endl;
		cout << "Ten tac gia : " << tacGia << endl;
	}
};
struct NTN
{
	int ngay, thang, nam;
	void nhapNTN()
	{
		cout << "Nhap ngay,thang,nam: ";
		cin >> ngay >> thang >> nam;
	}
	void xuatNTN()
	{
		cout << "Ngay, thang, nam cua sach: " << ngay << "/" << thang << "/" << nam << endl;
	}
};

struct CuaHang
{
	Sach sach[50];
	NTN ntn[50];
	int n;
	void nhapThongTin()
	{
		do
		{
			cout << "Nhap so luong sach: ";
			cin >> n;
			if (n <= 0 || n > 50)
			{
				cout << "So luong sach toi da 50" << endl;
			}
		} while (n <= 0 || n > 50);

		for (int i = 0; i < n; i++)
		{
			cout << "Nhap thong tin sach thu " << i + 1 << endl;
			sach[i].nhapSach();
			ntn[i].nhapNTN();
		}
	}
	void xuatThongTin()
	{
		bool timThay = false;
		for (int i = 0; i < n; i++)
		{
			if (strcmp(sach[i].tacGia, "Tran Dung") == 0)
			{
				if (!timThay)
				{
					cout << "Thong tin cua quyen sach cua tac gia Tran Dung la " << endl;
				}
				timThay = true;
				sach[i].xuatSach();
				ntn[i].xuatNTN();
			}
		}
		if (timThay == false)
		{
			cout << "Khong tim thay sach cua tac gia Tran Dung" << endl;
		}
	}
};



int main()
{
	CuaHang thongTin;
	thongTin.nhapThongTin();
	thongTin.xuatThongTin();



	return 0;
}