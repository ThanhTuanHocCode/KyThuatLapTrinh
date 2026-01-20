#include<iostream>
#include<string>
using namespace std;
int main()
{
	string chuoi;
	cout << "Nhap chuoi: ";
	getline(cin, chuoi);
	int pos = chuoi.find(" ",0);
	cout << "Chuoi sau khi tach tung tu rieng le la" << endl;
	while (pos!=-1)
	{
		string tu = chuoi.substr(0, pos);
		cout << tu << endl;
		chuoi = chuoi.substr(pos + 1);
		pos = chuoi.find(" ");
	}
	cout << chuoi << endl;
	return 0;

}