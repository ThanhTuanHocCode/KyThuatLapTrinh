#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

bool namNhuan(int y)
{
	return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0);
}

bool ngayHopLe(int ngay, int thang, int nam)
{
	if (thang < 1 || thang > 12) return false;

	int soNgayTrongThang[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

	if (thang == 2 && namNhuan(nam))
		return ngay >= 1 && ngay <= 29;

	return ngay >= 1 && ngay <= soNgayTrongThang[thang - 1];
}

int main()
{
	int ngay, thang, nam;
	char *s = new char[100];
	cout << "Nhap ngay-thang-nam: " << endl;

	do {
		cin.getline(s, 100);
		char* dau = strchr(s, '/');
		if (!dau)
		{
			dau = strchr(s, '-');
		}

		int dem = 0;
		for (int i = 0; i < strlen(s); ++i)
		{
			if (s[i] == '-' || s[i] == '/')
			{
				++dem;
			}
		}

		if (!dau || dem != 2)
		{
			cout << "Dinh dang sai. Vui long nhap lai (DD-MM-YY hoac DD/MM/YY):" << endl;
			continue;
		}

		char* token = strtok(s, "-/");
		if (!token) continue;
		ngay = atoi(token);

		token = strtok(NULL, "-/");
		if (!token) continue;
		thang = atoi(token);

		token = strtok(NULL, "-/");
		if (!token) continue;
		nam = atoi(token);

		if (nam > 25)
		{
			nam += 1900;
		}
		else
		{
			nam += 2000;
		}

		if (!ngayHopLe(ngay, thang, nam))
		{
			cout << "Ngay-thang-nam khong hop le. Nhap lai:" << endl;
			continue;
		}
		break;
	} while (true);

	const char *months[] = { "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December" };
	cout << months[thang - 1] << " " << ngay << ", " << nam << endl;

	delete[]s;
	s = nullptr;
	return 0;
}
