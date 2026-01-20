#include <iostream>
using namespace std;
const int MAXSIZE = 100;
int A[MAXSIZE][MAXSIZE];
int B[MAXSIZE][MAXSIZE];
int KetQua[MAXSIZE][MAXSIZE];

void maTranA(int A[MAXSIZE][MAXSIZE], int m) {
	cout << "Nhap ma tran A (" << m << "x" << m << "):\n";
	for (int i = 0; i < m; i++) 
	{
		for (int j = 0; j < m; j++) 
		{
			cin >> A[i][j];
		}
	}
}

void maTranB(int B[MAXSIZE][MAXSIZE], int n) {
	cout << "Nhap ma tran BoLoc (" << n << "x" << n << "):\n";
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) 
		{
			cin >> B[i][j];
		}
	}
}

void TinhTichChap(int A[MAXSIZE][MAXSIZE], int B[MAXSIZE][MAXSIZE], int KetQua[MAXSIZE][MAXSIZE], int m, int n) {
	int kichThuocKetQua = m - n + 1;
	for (int i = 0; i < kichThuocKetQua; i++)
	{
		for (int j = 0; j < kichThuocKetQua; j++)
		{
			int tong = 0;
			for (int k = 0; k < n; k++)
			{
				for (int h = 0; h < n; h++) 
				{
					tong += A[i + k][j + h] * B[k][h];
				}
			}
			KetQua[i][j] = tong;
		}
	}
}

int main() {
	int m, n;
	do
	{
		cout << "Nhap cap cua ma tran A(m): ";
		cin >> m;
		cout << "Nhap cap cua ma tran B(n): ";
		cin >> n;
		if (m <= n||m>MAXSIZE||n>MAXSIZE)
		{
			cout << "Nhap sai! Nhap lai " << endl;
		}
	}while(m <= n || m>MAXSIZE || n>MAXSIZE);


	maTranA(A, m);
	maTranB(B, n);
	TinhTichChap(A, B, KetQua, m, n);
	cout << "Ma tran ket qua:\n";
	int kichThuocKetQua = m - n + 1;
	for (int i = 0; i < kichThuocKetQua; i++) 
	{
		for (int j = 0; j < kichThuocKetQua; j++) 
		{
			cout << KetQua[i][j] << " ";
		}
		cout << endl;
	}

	return 0;
}