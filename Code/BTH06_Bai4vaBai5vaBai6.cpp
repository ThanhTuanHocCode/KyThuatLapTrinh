#include<iostream>
#include<fstream>
using namespace std;
ofstream nhapFile;
ifstream docFile;

int main()
{
	//Bai 4

	char *chuoi = new char[20 + 1];
	cout << "Nhap chuoi ky tu: ";
	cin.getline(chuoi, 21);

	nhapFile.open("BT4.txt", ios::out);
	if (nhapFile.is_open())
	{
		cout << "Nhap vao file thanh cong" << endl;
		for (int i = 0; i <strlen(chuoi); i++)
		{
				chuoi[i] = toupper(chuoi[i]);
				nhapFile << chuoi[i] << endl;
			
		}
		nhapFile.close();
	}
	else
	{
		cout << "Khong the mo file" << endl;
		delete[]chuoi;
		return 1;
	}



	//Bai 5

	int dem = 0;
	docFile.open("BT4.txt", ios::in);
	if (docFile.is_open())
	{
		cout << "Noi dung file BT4.txt:\n";
		while (!docFile.eof())
		{
			char c='\0';
			docFile >> c;
			if (isalnum(c))
			{
				dem++;
			}
		}
		cout << "Co " << dem << " ky tu trong file" << endl;
		docFile.close();

	}
	else
	{
		cout << "Khong the doc file" << endl;
		delete[]chuoi;
		return 1;
	}


	//Bai 6
	docFile.open("BT4.txt", ios::in);
	nhapFile.open("BT6.txt", ios::out);
	if (docFile.is_open() && nhapFile.is_open()) 
	{
		cout << "Bat dau doc nguyen am tu BT4.txt va ghi vao BT6.txt..." << endl;
		char ch;
		while (docFile >> ch)
		{
			if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
			{
				nhapFile << ch << endl;
			}
		}
		docFile.close();
		nhapFile.close();
	}
	else {
		cout << "Khong the mo file BT4.txt hoac BT6.txt\n";
		delete[] chuoi;
		return 1;
	}

	docFile.open("BT6.txt", ios::in);
	if (docFile.is_open())
	{
		cout << "Doc noi dung thanh cong" << endl;
		char ch;
		docFile.close();
	}
	else
	{
		cout << "Khong the doc file BT6.txt\n";
		delete[] chuoi;
		return 1;
	}

	delete[] chuoi;
	chuoi = nullptr;
	return 0;
}
