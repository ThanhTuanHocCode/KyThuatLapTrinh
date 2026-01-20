#include <iostream>
#include <string>
using namespace std;
bool kiemTraSpam(const string& tinNhan, const string& tuKhoaSpam) 
{
	if (tinNhan.find(tuKhoaSpam) != -1) 
	{
		return true;
	}
	return false;
}

int main()
{
	string tuKhoaSpam;
	string tinNhan;

	cout << "Nhap tu khoa spam: ";
	getline(cin, tuKhoaSpam);

	
	cout << "Nhap tin nhan can kiem tra: ";
	getline(cin, tinNhan);

	
	if (kiemTraSpam(tinNhan, tuKhoaSpam)) {
		cout << "TIn nhan chua tu khoa spam!" << endl;
	}
	else {
		cout << "Tin nhan khong chua tu khoa spam." << endl;
	}

	return 0;
}
