#include<iostream>
#include<string>
using namespace std;
int main()
{
	string chuoi;
	cout << "Nhap URL: ";
	getline(cin, chuoi);
	int pos = chuoi.find("http://",0);
	string mienChinh;
	if (pos != -1)
	{
		if (chuoi.find("www.",pos) != -1)
		{
			mienChinh = chuoi.substr(pos + 11);
		}
		else
		{
			mienChinh = chuoi.substr(pos+7);
		}
		cout << "Mien chinh cua URL " << chuoi << " la " << mienChinh << endl;
	}
	else
	{
		cout << "Ten URL khong hop le" << endl;
	}
	


	return 0;

}