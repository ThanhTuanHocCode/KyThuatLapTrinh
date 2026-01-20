#include<iostream>
#include<cmath>
#include<string>
using namespace std;

bool kiemTra(char kyTu)
{
	kyTu = toupper(kyTu);
	return (kyTu >= '0' && kyTu <= '9') || (kyTu >= 'A' && kyTu <= 'F');
}

int giaTriKyTu(char kyTu)
{
	kyTu = toupper(kyTu);
	if (kyTu >= '0' && kyTu <= '9') return kyTu - '0';
	if (kyTu >= 'A' && kyTu <= 'F') return kyTu - 'A' + 10;
	return -1;
}

int chuyenHe16SangHe10(string soHe16, int viTri = 0)
{
	if (viTri == soHe16.length()) return 0;
	int giaTri = giaTriKyTu(soHe16[viTri]);
	int mu = soHe16.length() - 1 - viTri;
	return giaTri * pow(16, mu) + chuyenHe16SangHe10(soHe16, viTri + 1);
}

int main()
{
	string soHe16;
	bool hopLe;
	do {
		hopLe = true;

		cout << "Nhap so he thap luc phan: ";
		cin >> soHe16;
		for (int i = 0; i < soHe16.length(); i++)
		{
			if (!kiemTra(soHe16[i]))
			{
				cout << "Ky tu '" << soHe16[i] << "' khong hop le trong he 16!" << endl;
				hopLe = false;
				break;
			}
		}
	} while (!hopLe);


	int ketQua = chuyenHe16SangHe10(soHe16);
	cout << "So he 10 tuong ung la: " << ketQua << endl;

	return 0;
}
