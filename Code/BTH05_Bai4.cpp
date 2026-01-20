#include<iostream>
#include<string>
using namespace std;
struct SinhVien
{
	string ma, hoTen, diaChi;
	int namSinh;
	double toan, van, ngoaiNgu;
	void nhapSV()
	{
		cout << "Nhap ho ten: ";
		getline(cin, hoTen);
		cout << "Nhap dia chi: ";
		getline(cin,diaChi);
		cout << "Nhap diem toan, van,ngoai ngu: ";
		cin >> toan >> van >> ngoaiNgu;
		cin.ignore();
	}
	void xuatSV()
	{
		double diemTB = ((toan + van) * 2 + ngoaiNgu) / 5;

		cout << "Ho va ten: " << hoTen << "\nDia chi: " << diaChi << "\nToan: " << toan << "\nVan: "
			<< van << "\nNgoai ngu: " << ngoaiNgu << "\nDiem trung binh: " << diemTB << "\nXep loai: ";
		if (diemTB >= 8)
		{
			cout << "Gioi" << endl;
		}
		else if (diemTB >= 6.5)
		{
			cout << "Kha " << endl;
		}
		else if (diemTB >= 5)
		{
			cout << "Trung binh" << endl;
		}
		else
		{
			cout << "Duoi trung binh" << endl;
		}
	}
};

struct LopHoc
{
	static const int MAXSS = 45;
	SinhVien sv[MAXSS];
	int n;
	LopHoc()
	{
		do
		{
			cout << "Nhap so luong sinh vien: ";
			cin >> n;
			if (n <= 0 || n > MAXSS)
			{
				cout << "Nhap sai! Nhap lai" << endl;
			}
		} while (n <= 0 || n > MAXSS);
	}
	void nhapLop()
	{
		cin.ignore();
		for (int i = 0; i < n; i++)
		{
			cout << "Nhap sinh vien thu " << i + 1 << endl;
			sv[i].nhapSV();
		}
	}
	void xuatLop()
	{
		for (int i = 0; i < n; i++)
		{
			cout << "\nThong tin sinh vien thu " << i + 1 << ":\n";
			sv[i].xuatSV();
		}
	}
};
int main()
{
	LopHoc lop;
	lop.nhapLop();
	lop.xuatLop();
	return 0;
}