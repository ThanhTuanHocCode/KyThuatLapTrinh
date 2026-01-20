#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s;
	cout << "Nhap chuoi:";
	getline(cin, s);
	int vt = 0;
	while (isspace(s[vt]))
	{
		s.erase(vt, 1);
		vt++;
	}
	vt = int(s.length()) - 1;
	while (isspace(s[vt]))
	{
		s.erase(vt, 1);
		vt = int(s.length()) - 1;
	vt = 1;
	while (vt < s.length())
	{
		if (isspace(s[vt]) && isspace(s[vt - 1]))
		{
			s.erase(vt - 1, 1);
		}
		vt++;
	}
	cout << "Chuoi sau khi xoa cac dau cach du thua:" << s << endl;;

	return 0;
}