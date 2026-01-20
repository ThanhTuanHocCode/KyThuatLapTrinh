#include <iostream>
#include <string>
using namespace std;

string maHoaCaesar(string chuoiGoc, int buocDich) {
	string chuoiMaHoa = "";

	for (char kyTu : chuoiGoc)
	{
		if (isupper(kyTu)) {
			chuoiMaHoa += char((kyTu - 'A' + buocDich) % 26 + 'A');
		}
		else if (islower(kyTu)) {
			chuoiMaHoa += char((kyTu - 'a' + buocDich) % 26 + 'a');
		}
		else {
			chuoiMaHoa += kyTu;
		}
	}

	return chuoiMaHoa;
}

int main() {
	string chuoi;
	int buoc;

	cout << "Nhap chuoi can ma hoa: ";
	getline(cin, chuoi);

	cout << "Nhap so buoc dich: ";
	cin >> buoc;

	string ketQua = maHoaCaesar(chuoi, buoc);
	cout << "Chuoi sau khi ma hoa: " << ketQua << endl;

	return 0;
}
