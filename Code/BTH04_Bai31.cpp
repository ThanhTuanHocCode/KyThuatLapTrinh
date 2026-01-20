#include <iostream>
#include <string>
using namespace std;

string chuanHoaTen(string ten) {
	string ketQua = "";
	bool vietHoa = true;

	// Loại bỏ khoảng trắng đầu và cuối
	int batDau = 0;
	while (batDau < ten.length() && ten[batDau] == ' ') batDau++;

	int ketThuc = ten.length() - 1;
	while (ketThuc >= 0 && ten[ketThuc] == ' ') ketThuc--;

	for (int i = batDau; i <= ketThuc; i++) 
	{
		char c = ten[i];

		// Nếu là khoảng trắng giữa 2 từ
		if (c == ' ') 
		{
			if (!ketQua.empty() && ketQua.back() != ' ')
			{
				ketQua += ' ';
				vietHoa = true;
			}
		}
		else {
			// Nếu là chữ cái
			if (vietHoa && c >= 'a' && c <= 'z') {
				ketQua += c - 32; // viết hoa
				vietHoa = false;
			}
			else if (vietHoa && c >= 'A' && c <= 'Z') {
				ketQua += c; // đã viết hoa sẵn
				vietHoa = false;
			}
			else if (!vietHoa && c >= 'A' && c <= 'Z') {
				ketQua += c + 32; // viết thường
			}
			else {
				ketQua += c;
			}
		}
	}

	return ketQua;
}

int main() {
	string ten;
	cout << "Nhap ten: ";
	getline(cin, ten);

	string tenChuan = chuanHoaTen(ten);
	cout << "Ten sau khi chuan hoa: " << tenChuan << endl;

	return 0;
}
