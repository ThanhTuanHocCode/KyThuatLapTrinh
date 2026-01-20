#include<iostream>
#include<string>
using namespace std;

string donVi(int n) {
	switch (n) {
	case 1: return "mot";
	case 2: return "hai";
	case 3: return "ba";
	case 4: return "bon";
	case 5: return "nam";
	case 6: return "sau";
	case 7: return "bay";
	case 8: return "tam";
	case 9: return "chin";
	default: return "";
	}
}

string hangChuc(int n) {
	if (n == 0) return "";
	if (n == 1) return "muoi";
	return donVi(n) + " muoi";
}

string hangTram(int n) {
	if (n == 0) return "";
	return donVi(n) + " tram";
}

string baChuSo(int n) {
	string kq = "";

	int tram = n / 100;
	int chuc = (n / 10) % 10;
	int donvi = n % 10;

	if (tram > 0) {
		kq += hangTram(tram) + " ";
	}
	

	if (chuc > 0) {
		kq += hangChuc(chuc) + " ";
	}

	if (donvi > 0) {
		if (donvi == 5 && chuc != 0)
			kq += "lam";
		else
			kq += donVi(donvi);
	}

	return kq;
}

string chuyenSangTiengViet(long long n) {
	if (n == 0) return "khong";

	string kq = "";

	int ty = n / 1000000000;
	n %= 1000000000;

	int trieu = n / 1000000;
	n %= 1000000;

	int nghin = n / 1000;
	n %= 1000;

	int donvi = n;

	if (ty > 0)
		kq += baChuSo(ty) + " ty ";

	if (trieu > 0 || (!kq.empty() && (nghin > 0 || donvi > 0)))
		kq += baChuSo(trieu) + " trieu ";

	if (nghin > 0 || (!kq.empty() && donvi > 0))
		kq += baChuSo(nghin) + " nghin ";

	if (donvi > 0 || kq.empty())
		kq += baChuSo(donvi);

	return kq;
}

int main() {
	long long n;
	cout << "Nhap so nguyen: ";
	cin >> n;
	cout << "Chuyen sang chu: " << chuyenSangTiengViet(n) << endl;
	return 0;
}
