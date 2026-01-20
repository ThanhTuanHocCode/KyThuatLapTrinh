#include <iostream>
#include <string>
using namespace std;

// Hàm chatbot trả lời
void chatbot(string cauHoi)
{
	// Chuyển tất cả ký tự trong câu hỏi thành chữ thường
	for (int i = 0; i < cauHoi.length(); ++i)
	{
		if (cauHoi[i] >= 'A' && cauHoi[i] <= 'Z')
		{
			cauHoi[i] = cauHoi[i] + 32;  // Chuyển chữ hoa thành chữ thường bằng cách cộng 32 vào mã ASCII
		}
	}
	
	// Kiểm tra từ khóa và trả lời tương ứng
	if (cauHoi.find("chao") != -1 || cauHoi.find("hello") != -1)
	{
		cout << "Chatbot: Chao ban! Ban co the hoi toi bat ky dieu gi." << endl;
	}
	else if (cauHoi.find("ban") != -1 && cauHoi.find("ten") != -1)
	{
		cout << "Chatbot: Ten toi la Chatbot. Cua ban la gi?" << endl;
	}
	else if (cauHoi.find("gioi thieu") != -1)
	{
		cout << "Chatbot: Toi la Chatbot, voi kha nang tra loi cac cau hoi cua ban." << endl;
	}
	else if (cauHoi.find("xin cam on") != -1)
	{
		cout << "Chatbot: Khong co gi dau! Toi vui vi da ho tro ban" << endl;
	}
	else
	{
		cout << "Chatbot: Xin loi, toi khong hieu. Ban co the hoi lai." << endl;
	}
}

int main() 
{
	string cauHoi;

	cout << "Chatbot: Xin chao! Ban muon hoi gi?" << endl;
do
	{
		cout << "Ban: ";
		getline(cin, cauHoi);

		if (cauHoi == "exit" || cauHoi == "thoat") 
		{
			cout << "Chatbot: Chao tam biet! Hen gap lai ban lan sau " << endl;
			break;
		}

		chatbot(cauHoi);
} while (cauHoi != "exit" || cauHoi != "thoat");

	return 0;
}
