#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
	ifstream file;
	string hoTen;
	int namSinh;
	file.open("thongtin.txt", ios::in);
	if (file.is_open())
	{
		cout << "Doc du lieu thanh cong" << endl;
		getline(file, hoTen, '/');
		file >> namSinh;
		file.ignore();
		cout << "Ho ten: " << hoTen << endl;
		int tuoi = 2025 - namSinh;
		cout << "Tuoi: " << tuoi << endl;
		file.close();
	}
	else
	{
		cout << "Khong mo duoc file" << endl;
		return 1;
	}
	return 0;
}