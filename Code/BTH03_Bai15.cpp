#include<iostream>
using namespace std;
int main()
{
	int a = 5;
	int *p = &a;
	int **q = &p;
	**q = 4;
	cout << "Gia tri cua a sau khi giam thong qua q la " << a << endl;


	return 0;
}