#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

bool namNhuan(int nam)
{
	return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}
int ngayTrongNam(char *s)
{
	int ngay, thang, nam;
	int tongNgay=0;
	char *p = new char[11];
	strcpy(p, s);
	char *token = strtok(p, "-");
	ngay = atoi(token);
	token = strtok(NULL, "-");
	thang = atoi(token);
	token = strtok(NULL, "-");
	nam = atoi(token);
	int thangN[] = {31,28,31,30,31,30,31,31,30,31,30,31 };
	if (namNhuan(nam))
	{
		thangN[1] = 29;
	}
	for (int i = 0; i < thang - 1; i++)
	{
		tongNgay += thangN[i];
	}
	return tongNgay+ngay;
	delete[]p;
	p = nullptr;
}


int main()
{
	char *s = new char[100];
	cout << "Nhap ngay-thang-nam: ";
	cin.get(s, 100);
	cout << "La ngay thu " << ngayTrongNam(s) << " trong nam" << endl;

	delete[]s;
	s = nullptr;
	return 0;
}