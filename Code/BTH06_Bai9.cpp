#include<iostream>
#include<fstream>
#include<string>
using namespace std;

ifstream docFile;
ofstream nhapFile;

void nhapChuoi(string& chuoi)
{
	cout << "Nhap chuoi: ";
	getline(cin, chuoi);
}

void ghiDuLieu(string& chuoi, ofstream& nhapFile)
{
	nhapFile.open("BT9.txt", ios::out);
	if (nhapFile.is_open())
	{
		cout << "Nhap du lieu thanh cong" << endl;
		nhapFile << chuoi << endl;
		nhapFile.close();
	}
	else
	{
		cout << "Mo file khong thanh cong" << endl;
	}
}
void xuatDuLieu(ifstream& docFile)
{
	docFile.open("BT8.txt", ios::in);
	if (docFile.is_open())
	{
		cout << "Doc du lieu thanh cong" << endl;
		docFile.close();
	}
	else
	{
		cout << "Mo file khong thanh cong" << endl;
	}
}
void soSanh(string& a, string& b)
{
	if (a.length() > b.length())
	{
		cout << "Chuoi 1 dai hon chuoi 2" << endl;
	}
	else if (a.length() == b.length())
	{
		cout << "Hai chuoi bang nhau" << endl;
	}
	else
	{
		cout << "Chuoi 1 nho hon chuoi 2" << endl;
	}
}

void noiChuoi(string& a, string& b)
{
	a.append(b);
	cout << a << endl;
}
void demChuoi(string& a)
{
	for (char&c:a)
	{
		c = toupper(c);
	}
	int dem = 0;
	for (int i = 0; i < a.length(); i++)
	{
		if (a[i]=='A'|| a[i] == 'U' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' )
		{
			dem++;
		}
	}
	cout << "Co " << dem << " nguyen am " << endl;
}
void demTu(string s,ifstream& docFile) 
{
	int dem = 0;
	docFile.open("BT9.txt", ios::in);
	if (docFile.is_open())
	{
		cout << "Doc du lieu thanh cong" << endl;
		for (int i = 0; i < s.length(); i++)
		{
			if ((i == 0 && s[i] != ' ') || (s[i] != ' ' && s[i - 1] == ' '))
			{
				dem++;
			}
		}
		docFile.close();
	}
	else
	{
		cout << "Mo file khong thanh cong" << endl;
	}
	cout << "Co " << dem << " tu trong chuoi dang luu trong file" << endl;
}



int main()
{
	string s1, s2;
	nhapChuoi(s1);
	ghiDuLieu(s1, nhapFile);
	xuatDuLieu(docFile);
	nhapChuoi(s2);
	soSanh(s1, s2);
	noiChuoi(s1, s2);
	demChuoi(s1);
	demChuoi(s2);
	demTu(s1,docFile);

	return 0;
}