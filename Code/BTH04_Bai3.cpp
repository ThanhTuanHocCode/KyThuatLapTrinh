#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
char* xoaCach(char *p)
{
	while (isspace(*p))
	{
		p++;
	}
	if (*p == '\0')
	{
		return p;
	}
	char *end = p + strlen(p) - 1;
	while (end>p&&isspace(*end))
	{
		end--;
	}
	*(end + 1) = '\0';
	return p;
}
int demCach(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (isspace(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
int demSoChu(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (isalnum(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
int demHoa(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (isupper(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
int demThuong(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (islower(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
char* inHoa(char *p)
{
	while (*p != '\0')
	{
		if (islower(*p))
		{
			*p = toupper(*p);
		}
		p++;
	}
	return p;
}
char* inThuong(char *p)
{
	while (*p != '\0')
	{
		if (isupper(*p))
		{
			*p = tolower(*p);
		}
		p++;
	}
	return p;
}
char* inHoaKyTuDau(char *s)
{
	if (isalpha(s[0]))
		s[0] = toupper(s[0]);
	for (int i = 1; s[i] != '\0'; i++)
		if (isspace(s[i - 1])  && isalpha(s[i]))
			s[i] = toupper(s[i]);
	return s;

}
void demTu(char *p)
{
	int dem = 0;
	while (*p)
	{
		if (isspace(*p))
		{
			p++;
		}
		if (isalpha(*p))
		{
			dem++;
			p++;
		}
		
	}
	cout << "Chuoi co " << dem << " tu " << endl;
}

int main()
{
	char *s1 = new char[100];
	char *s2 = new char[100];
	char *s3 = new char[100];
	char *s4 = new char[100];
	char *s5 = new char[100];
	cout << "Nhap chuoi: ";
	cin.getline(s1, 100);
	strcpy(s2, s1);
	strcpy(s3, s1);
	strcpy(s4, s1);
	strcpy(s5, s1);
	cout << "Chuoi sau khi xoa khoang trang dau va cuoi chuoi la " << xoaCach(s1)<< endl;
	cout << "Chuoi co " << demCach(s2) << " khoang trang" << endl;
	cout << "Chuoi co " << demSoChu(s1) << " la ky tu chu hoac so" << endl;
	cout << "Chuoi co " << demHoa(s1) << " la ky tu hoa" << endl;
	cout << "Chuoi co " << demThuong(s1) << " la ky tu thuong" << endl;
	inHoa(s3);
	cout << "Chuoi sau khi in hoa toan bo la " << s3<< endl;
	inThuong(s4);
	cout << "Chuoi sau khi in thuong toan bo la " << s4 << endl;
	
	cout << "Chuoi sau khi in hoa ky tu dau cua moi tu la " << inHoaKyTuDau(s5) << endl;
	demTu(s1);

	delete[]s1;
	s1 = nullptr;
	delete[]s2;
	s2 = nullptr;
	delete[]s3;
	s3 = nullptr;
	delete[]s4;
	s4 = nullptr;
	delete[]s5;
	s5 = nullptr;
	return 0;
}