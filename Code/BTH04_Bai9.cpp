#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
void tachHoTen(char *s1)
{
	char *token = strtok(s1, " ");
	cout << "Ho: " << token << endl;
	token = strtok(NULL, " ");
	cout << "Ten lot: " << token << endl;
	token = strtok(NULL, " ");
	cout << "Ten: " << token << endl;
}



using namespace std;
int main()
{
	char *s1 = new char[100];
	cout << "Nhap chuoi s1 ";
	cin.get(s1, 100);
	tachHoTen(s1);


	delete[]s1;
	s1 = nullptr;
	return 0;
}