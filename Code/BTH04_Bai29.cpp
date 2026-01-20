#include <iostream>
#include <string>
using namespace std;

bool isValidChar(char c) {
	return (c >= 'a' && c <= 'z') ||
		(c >= 'A' && c <= 'Z') ||
		(c >= '0' && c <= '9') ||
		(c == '_');
}

int main() {
	string chuoi;
	cout << "Nhap doan van: ";
	getline(cin, chuoi);

	int pos = chuoi.find("#");
	bool found = false;

	cout << "Hashtag: " << endl;
	while (pos!=-1)
	{
		int end = pos + 1;
		while (end < chuoi.length() && isValidChar(chuoi[end]))
		{
			end++;
		}

		string hashtag = chuoi.substr(pos, end - pos);
		cout << hashtag << endl;
		found = true;
		pos = chuoi.find("#", end);
	}
	if (!found) 
	{
		cout << "Khong co hashtag trong doan van!" << endl;
	}

	return 0;
}
