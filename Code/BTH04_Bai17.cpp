#include <iostream>
#include <string>
using namespace std;

int main() {
	string soDienThoai;
	cout << "Nhap so dien thoai: ";
	cin >> soDienThoai;

	int tongDaiLength = 0;
	int doDaiSo = soDienThoai.length();

	// Xác định độ dài số tổng đài: 8 hoặc 7
	if (doDaiSo - 3 - 0 == 8) {
		tongDaiLength = 8;
	}
	else if (doDaiSo - 3 - 0 == 7) {
		tongDaiLength = 7;
	}
	else {
		// Trường hợp khác, có thể lỗi định dạng
		cout << "So dien thoai khong hop le!" << endl;
		return 0;
	}
		



	int maVungLength = doDaiSo - tongDaiLength;
	string maVung = soDienThoai.substr(0, maVungLength);
	string soTongDai = soDienThoai.substr(maVungLength, tongDaiLength);
	string soNoiBo = soTongDai.substr(soTongDai.length() - 3);

	cout << "Ma vung: " << maVung << endl;
	cout << "So tong dai: " << soTongDai << endl;
	cout << "So noi bo: " << soNoiBo << endl;

	return 0;
}
