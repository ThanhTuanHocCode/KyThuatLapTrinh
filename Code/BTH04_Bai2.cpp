#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
int main()
{
	char *s1 = new char[100];
	do
	{
		cout << "Nhap ho,ten: ";
		cin.getline(s1,100);
		if (strchr(s1, ',')==nullptr)
		{
			cout << "Nhap sai! Nhap lai" << endl;
		}
	} while (strchr(s1, ',')== nullptr);
	char *s2 = new char[strlen(s1)];
	strcpy(s2, "");
	char *token = strtok(s1,",");
	while (token != nullptr)
	{
		strcat(s2,token);	
		token = strtok(nullptr,",");
	}
	cout << "Chuoi sau khi bo dau phay la " << s2 << endl;

	delete[]s1;
	s1 = nullptr;
	delete[]s2;
	s2 = nullptr;
	return 0;
}