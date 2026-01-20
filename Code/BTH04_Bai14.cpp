#include<iostream>
#include<string>
using namespace std;
int main()
{
	string chuoi;
	char kyTu;
	int dem = 0;
	cout << "Nhap chuoi: ";
	getline(cin, chuoi);
	cout << "Nhap ky tu: ";
	cin >> kyTu;

	for (int i = 0; i < chuoi.length(); i++)
	{
		if (chuoi[i] == kyTu)
		{
			dem++;

		}
	}
	cout << "Ky tu " << kyTu << " xuat hien " << dem << " lan trong chuoi " << chuoi << endl;
	return 0;
}