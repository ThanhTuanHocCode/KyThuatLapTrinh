#include<iostream>
using namespace std;
char *xuatHien(char *s1, char *s2)
{
	if (strlen(s2) == 0 || strlen(s2) > strlen(s1))
	{
		return NULL;
	}
	for (int i = 0; i <= strlen(s1) - strlen(s2); i++)
	{
		bool flag = true;
		for (int j = 0; j < strlen(s2); j++)
		{
			if (*(s1 + i + j) != *(s2 + j))
			{
				flag = false;	
				break;
			}
		}
		if (flag)
		{
			return s1 + i;
		}
	}
	return NULL;

}



int main()
{
	char *s1 = new char[100];
	char *s2 = new char[100];
	cout << "Nhap chuoi s1 ";
	cin.get(s1, 100);
	cin.ignore();
	cout << "Nhap chuoi s2: ";
	cin.get(s2, 100);
	char *kq=xuatHien(s1, s2);
	if (kq== NULL)
	{
		cout << "Chuoi " << s2 << " khong co trong chuoi " << s1 << endl;
	}
	else
	{
		cout << "Dia chi cua vi tri dau tien cua chuoi "<<s2 << " trong chuoi "<<s1 << " la "<< &kq << endl;
	}
	delete[]s1;
	s1 = nullptr;
	delete[]s2;
	s2 = nullptr;
	return 0;
}