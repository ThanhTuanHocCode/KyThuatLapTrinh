#include<iostream>
#include<string>
using namespace std;
int main()
{
	string daoNguoc;
	cout << "Nhap chuoi: ";
	getline(cin, daoNguoc);
	int left = 0, right = daoNguoc.length() - 1;

	while (left <= right)
	{
		swap(daoNguoc[left], daoNguoc[right]);
		left++;
		right--;
	}
	cout << "Chuoi sau khi dao nguoc la " << daoNguoc << endl;

	return 0;
}