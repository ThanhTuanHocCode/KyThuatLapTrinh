#include<iostream>
#include<string>
using namespace std;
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

int demSo(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (isdigit(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
int demKyTuDacBiet(char *p)
{
	int dem = 0;
	while (*p != '\0')
	{
		if (ispunct(*p))
		{
			dem++;
		}
		p++;
	}
	return dem;
}
int main()
{
	char *matKhau = new char[50];
	cout << "Nhap mat khau: ";
	cin.getline(matKhau, 50);
	if (strlen(matKhau)>=8)
	{
		if (demHoa(matKhau) >= 1 && demThuong(matKhau) >= 1 && demSo(matKhau) >= 1 && demKyTuDacBiet(matKhau) >= 1)
		{
			cout << "Mat khau du manh" << endl;
		}
		else
		{
			cout << "Mat khau khong du manh ( mat khau bao gom chu hoa, thuong, so va ky tu dac biet )" << endl;
		}
	}
	else
	{
		cout << "Mat khau khong hop le ( phai co it nhat 8 ky tu )" << endl;
	}

	

	delete[]matKhau;
	matKhau = nullptr;
	return 0;
}