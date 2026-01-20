#include<iostream>
using namespace std;
int main()
{
	char *s = new char[50];
	cout << "Nhap chuoi: ";
	cin.getline(s, 50);
	while (*s)
	{
		cout << *s << endl;
		s++;
	}



	return 0;
}