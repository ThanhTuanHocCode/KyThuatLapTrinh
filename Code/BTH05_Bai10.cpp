#include "Bai10.h" 

int main()
{
	GPG tg1,tg2;
	cout << "Nhap thoi gian 1:"<<endl;
	tg1.nhap();
	cout << "Nhap thoi gian 2: "<<endl;
	tg2.nhap();
	cout << "Thoi gian 1: ";
	tg1.xuat();
	cout << "Thoi gian 2: ";
	tg2.xuat();
	int khoangCach = abs(tg1.tinhGiay() - tg2.tinhGiay());
	cout << "KHoang cach cua 2 gia tri thoi gian la " << khoangCach << endl;

	return 0;
}
