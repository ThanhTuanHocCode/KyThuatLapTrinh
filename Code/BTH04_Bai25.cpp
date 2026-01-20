#include <iostream>
#include <string>
using namespace std;

int main()
{
	string diaChi;
	cout << "Nhap dia chi email: ";
	getline(cin, diaChi);
	if (diaChi.find("@") == -1 || diaChi.find(".") == -1)
	{
		cout << "Dia chi email khong hop le" << endl;

	}
	else
	{
		cout << "Dia chi email hop le" << endl;

	}

	return 0;
}
