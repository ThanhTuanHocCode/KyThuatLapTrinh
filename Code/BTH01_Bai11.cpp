#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
using namespace std;

const int MAX_R = 50, MAX_C = 50, LOAI_VE_1 = 200000, LOAI_VE_2 = 120000, LOAI_VE_3 = 80000;

void khoiTaoGhe(string chao[MAX_R][MAX_C], int ghe[MAX_R][MAX_C], int soHang, int soCot) {
	for (int i = 0; i < soHang; i++)
		for (int j = 0; j < soCot; j++)
			ghe[i][j] = rand() % 3, chao[i][j] = (ghe[i][j] == 1) ? "X" : "*";
}

void hienThiDanhSachGhe(const string chao[MAX_R][MAX_C], int soHang, int soCot)
{
	cout << "================SO DO CHO NGOI======================\n";
	for (int i = 0; i < soHang; i++) {
		cout << "Hang " << i + 1 << ": ";
		for (int j = 0; j < soCot; j++)
			cout << chao[i][j] << "\t";
		cout << endl;
	}
	cout << "\t\t(*: cho con trong, X: cho da dat)" << endl;
}

bool datGhe(string chao[MAX_R][MAX_C], int hang, int viTri, double& tongTien, double tien)
{
	if (chao[hang][viTri] == "*") 
	{
		chao[hang][viTri] = "X";
		cout << "DAT GHE THANH CONG!\n";
		tongTien += tien;
		return true;
	}
	cout << "Vi tri nay da duoc dat mat roi! Xin loi quy khach nhe!\n";
	return false;
}

int chonHangVe(int loaiVe, int soHang, int soCot, double& tongTien, string chao[MAX_R][MAX_C], int ghe[MAX_R][MAX_C]) {
	int hangGhe, viTri;
	double tien;

	// Xác định giá tiền tùy thuộc vào loại vé
	if (loaiVe == 1) {
		tien = LOAI_VE_1;
	}
	else if (loaiVe == 2) {
		tien = LOAI_VE_2;
	}
	else {
		tien = LOAI_VE_3;
	}

	// Lọc hàng ghế tùy theo loại vé
	int hangMin, hangMax;
	if (loaiVe == 1) {
		hangMin = 1;
		hangMax = 2;
	}
	else if (loaiVe == 2) {
		hangMin = 3;
		hangMax = 7;
	}
	else {
		hangMin = 8;
		hangMax = soHang;  // Từ hàng 8 đến hết
	}

	// Chọn hàng ghế và vị trí ghế
	do {
		hienThiDanhSachGhe(chao, soHang, soCot);

		// Nhập hàng ghế
		cout << "Chon hang ghe (Hang " << hangMin << " -> " << hangMax << ") ma quy khach muon la: ";
		cin >> hangGhe;

		// Kiểm tra hợp lệ hàng
		if (hangGhe < hangMin || hangGhe > hangMax) {
			cout << "Hang ghe khong hop le cho loai ve nay. Xin vui long chon lai!\n";
			continue;
		}

		// Nhập vị trí ghế (vòng lặp bên trong để đảm bảo vị trí hợp lệ)
		while (true) {
			cout << "Chon vi tri ghe cua ban (1 -> " << soCot << "): ";
			cin >> viTri;

			if (viTri < 1 || viTri > soCot) {
				cout << "Vi tri khong hop le. Vui long chon lai!\n";
				continue;
			}

			// Nếu đặt ghế thành công thì break 2 vòng
			if (datGhe(chao, hangGhe - 1, viTri - 1, tongTien, tien)) {
				return hangGhe;
			}
			else {
				cout << "Moi quy khach chon vi tri khac!\n";
			}
		}
	} while (true); // Lặp đến khi đặt được ghế


	return hangGhe;
}

int main() {
	string chao[MAX_R][MAX_C];
	int ghe[MAX_R][MAX_C];
	double tongTien = 0;
	int loaiVe, chon;
	srand(time(0));
	khoiTaoGhe(chao, ghe, 13, 6);

	do {
		
		system("cls");

		cout << "========================MENU VE============================\n";
		cout << "1. Ve hang thuong gia (Hang ghe 1 va 2) - 1 GHE 200.000 VND\n";
		cout << "2. Ve hang pho thong (Hang ghe 3 den 7) - 1 GHE 120.000 VND\n";
		cout << "3. Ve hang tiet kiem (Hang ghe 8 den 13) - 1 GHE 80.000 VND\n";

		// Nhập loại vé và kiểm tra
		do {
			cout << "Nhap loai ve ma quy khach muon chon la: ";
			cin >> loaiVe;

			if (loaiVe < 1 || loaiVe > 3) {
				cout << "Loai ve khong hop le. Vui long chon lai!\n";
			}
		} while (loaiVe < 1 || loaiVe > 3);

		chonHangVe(loaiVe, 13, 6, tongTien, chao, ghe);

		cout << "Tong tien quy khach can thanh toan cho dich vu cua chung toi la: "
			<< fixed << setprecision(0) << tongTien << " VND\n";

		// Hỏi người dùng có muốn tiếp tục hay không
		do {
			cout << "Quy khach co muon dat tiep khong? (1: Tiep tuc, 0: Thoat): ";
			cin >> chon;

			if (chon != 0 && chon != 1) {
				cout << "Chi nhap 0 hoac 1 thoi nhe!\n";
			}
		} while (chon != 0 && chon != 1);

		if (chon == 0) {
			cout << "Cam on quy khach da su dung dich vu cua chung toi! Chuc quy khach 1 ngay tot lanh!\n";
		}

		system("pause");
	} while (chon == 1);

	return 0;
}

	
