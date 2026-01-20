#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
void inHoaDauTu(char *s)
{
	if (isalpha(s[0]))
		s[0] = toupper(s[0]);
	for (int i = 1; s[i] != '\0'; i++)
		if (s[i - 1] == ' ' && isalpha(s[i]))
			s[i] = toupper(s[i]);

}
int main()
{
	char *s1 = new char[100];
	char *s2 = new char[100];
	cout << "Nhap chuoi 1: ";
	cin.getline(s1, 100);
	cout << "Nhap chuoi 2: ";
	cin.getline(s2, 100);
	if (strlen(s1) > strlen(s2))
	{
		cout << "Chuoi 1 dai hon chuoi 2: " << endl;
	}
	else if (strlen(s1) < strlen(s2))
	{
		cout << "Chuoi 1 ngan hon chuoi 2: " << endl;
	}
	else
	{
		cout << "2 chuoi bang nhau" << endl;
	}
	inHoaDauTu(s1);
	cout << "Chuoi 1 sau khi in hoa chu dau cua moi tu la " << s1 << endl;
	inHoaDauTu(s2);
	cout<<"Chuoi 2 sau khi in hoa chu dau cua moi tu la " << s2<< endl; 

    int length1 = strlen(s1);
	int length2 = strlen(s2);
	char *s3=new char[length1+ length2+1];
	strcpy(s3, s1);
	strncat(s3, s2, strlen(s2));
	cout << "Chuoi sau khi noi chuoi 1 voi chuoi 2 la " <<s3 << endl;

	delete []s1;
	s1 = nullptr;
	delete []s2;
	s2 = nullptr;
	delete []s3;
	s3 = nullptr;
	return 0;
}