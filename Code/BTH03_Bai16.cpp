#include<iostream>
using namespace std;
void hoanDoi(int *p, int *q)
{
	int doi = *p;
	*p = *q;
	*q = doi;
	cout << "Gia tri cua x sau khi hoan doi la " << *p << endl;
	cout << "Gia tri cua y sau khi hoan doi la " << *q << endl;
}
int main()
{
	int x = 3, y = 5;
	int *p = &x;
	int *q = &y;
	hoanDoi(p, q);


	return 0;
}