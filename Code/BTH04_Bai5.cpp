#include<iostream>
#include <conio.h> 
using namespace std; 
int main() {
	int dem = 0; 
	char *password = new char[11]; 
	do 
	{
		cout << "Nhap mat khau: "; 
		int i = 0;
		for (i = 0; i < 10; i++)
		{
			char ch = _getch();
			if (ch == '\n' || ch == '\r')
			{ 
				break; 
			}
			password[i] = ch; 
			cout << "X "; 
		}
		password[i] = '\0'; 
		if (strcmp(password, "SinhVienCQ") != 0)
 {
			cout << "\nNhap sai, Nhap lai!\n";
			dem++;
		}
		else
		{
			cout << "Dang nhap thanh cong!\n";
		}
	} while (strcmp(password, "SinhVienCQ") != 0 && dem < 3);
	delete[] password; 
	password = nullptr;
	return 0; 
}