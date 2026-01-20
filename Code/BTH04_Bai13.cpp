#include<iostream>
#include<string>
using namespace std;
int main()
{
	string nguyenAm;
	cout << "Nhap chuoi: ";
	getline(cin, nguyenAm);
	for (int i = nguyenAm.length()-1; i >=0; i--)
	{
		if (nguyenAm[i] == 'A' || nguyenAm[i] == 'E' || nguyenAm[i] == 'I' || nguyenAm[i] == 'O' || nguyenAm[i] == 'U' || nguyenAm[i] == 'a'
			|| nguyenAm[i] == 'e' || nguyenAm[i] == 'i' || nguyenAm[i] == 'o' || nguyenAm[i]=='u')
		{
			nguyenAm.erase(i,1);
		}
	}
	cout << "Chuoi sau khi xoa nguyen am la " << nguyenAm << endl;

	return 0;
}