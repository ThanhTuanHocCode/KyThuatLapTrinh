#include<iostream>
using namespace std;
bool doiXung(char *p)
{
	int left = 0, right = strlen(p) - 1;
	while (left < right)
	{
		if (*(p + left) != *(p + right))
		{
			return false;
		}
		left++;
		right--;
	}
	return true;
}



int main()
{
	char *s = new char[100];
	cout << "Nhap chuoi: ";
	cin.get(s, 100);
	char *p = s;
	while (*p)
	{
		*p = tolower(*p);
		p++;
	}

	if (doiXung(s))
	{
		cout << "Chuoi nay la chuoi doi xung" << endl;
	}
	else
	{
		cout << "Khong la chuoi doi xung" << endl;
	}

	delete[]s;
	s = nullptr;
	return 0;
}