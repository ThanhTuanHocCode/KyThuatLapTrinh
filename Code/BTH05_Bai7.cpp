#include <iostream>
#include <string>
using namespace std;

struct SanPham {
	static const int MAX = 10;
	char maSP[MAX];
	string tenSP;
	double donGiaSP;
	int soLuongTrongKho;

	void nhapSanPham()
	{
		cout << "Nhap ma san pham: ";
		cin.ignore();
		cin.getline(maSP, MAX);
		cout << "Nhap ten san pham: ";
		getline(cin, tenSP);
		cout << "Nhap don gia: ";
		cin >> donGiaSP;
		cout << "Nhap so luong trong kho: ";
		cin >> soLuongTrongKho;
	}

	void xuatSanPham() {
		cout << "Ma san pham: " << maSP << endl;
		cout << "Ten san pham: " << tenSP << endl;
		cout << "Don gia: " << donGiaSP << endl;
		cout << "So luong trong kho: " << soLuongTrongKho << endl;
	}
};

struct DanhSachSanPham {
	static const int MAXSP = 30;
	SanPham ds[MAXSP];
	int n;

	void nhapDanhSach() {
		do {
			cout << "Nhap so luong san pham: ";
			cin >> n;
			if (n <= 0 || n > MAXSP)
				cout << "So luong khong hop le. Chi duoc nhap toi da " << MAXSP << " san pham.\n";
		} while (n <= 0 || n > MAXSP);

		for (int i = 0; i < n; i++) {
			cout << "\nNhap thong tin san pham thu " << i + 1 << ":\n";
			ds[i].nhapSanPham();
		}
	}

	void xuatDanhSach() {
		for (int i = 0; i < n; i++) {
			cout << "\nThong tin san pham thu " << i + 1 << ":\n";
			ds[i].xuatSanPham();
		}
	}

	void suaSanPham(int viTri) {
		if (viTri < 1 || viTri > n) {
			cout << "Vi tri khong hop le.\n";
		}
		else {
			cout << "\nNhap lai thong tin cho san pham thu " << viTri << ":\n";
			ds[viTri - 1].nhapSanPham();
		}
	}

	void xoaSanPham(int viTri) {
		if (viTri < 1 || viTri > n) {
			cout << "Vi tri khong hop le.\n";
		}
		else {
			for (int i = viTri - 1; i < n - 1; i++) {
				ds[i] = ds[i + 1];
			}
			n--;
			cout << "Da xoa san pham thu " << viTri << ".\n";
		}
	}

	void sapXepTheoSoLuongTangDan() {
		for (int i = 0; i < n - 1; i++) {
			for (int j = 0; j < n - i - 1; j++) {
				if (ds[j].soLuongTrongKho > ds[j + 1].soLuongTrongKho) {
					SanPham temp = ds[j];
					ds[j] = ds[j + 1];
					ds[j + 1] = temp;
				}
			}
		}
	}
};

int main() {
	DanhSachSanPham danhSach;
	danhSach.nhapDanhSach();

	cout << "\n=====Danh sach san pham vua nhap=====\n";
	danhSach.xuatDanhSach();

	int viTriSua;
	cout << "\nNhap vi tri san pham can sua (1 - " << danhSach.n << "): ";
	cin >> viTriSua;
	danhSach.suaSanPham(viTriSua);

	cout << "\n=====Danh sach sau khi sua=====\n";
	danhSach.xuatDanhSach();

	int viTriXoa;
	cout << "\nNhap vi tri san pham can xoa (1 - " << danhSach.n << "): ";
	cin >> viTriXoa;
	danhSach.xoaSanPham(viTriXoa);

	cout << "\n=====Danh sach sau khi xoa=====\n";
	danhSach.xuatDanhSach();

	danhSach.sapXepTheoSoLuongTangDan();
	cout << "\n=====Danh sach sau khi sap xep tang dan theo so luong=====\n";
	danhSach.xuatDanhSach();

	return 0;
}
