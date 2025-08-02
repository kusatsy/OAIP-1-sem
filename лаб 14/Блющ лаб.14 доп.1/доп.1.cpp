#include <iostream>
using namespace std;

int main()
{
	const int n = 3;
	int c[2 * n][2 * n] = { {1,4,5,6,0,2},
		{2,5,5,1,8,3},
		{6,4,2,4,9,4},
		{9,7,1,0,3,5},
		{3,4,8,2,1,6},
		{1,2,3,5,6,7} 
	};

	int a[2 * n][2 * n];

	for (int i = 0; i != n; ++i) {
		for (int j = 0; j != n; ++j) {
			a[i][j] = c[i + n][j + n];
		}
	}

	for (int i = n; i != 2 * n; ++i) {
		for (int j = n; j != 2 * n; ++j) {
			a[i][j] = c[i - n][j - n];
		}
	}

	for (int i = 0; i != n; ++i) {
		for (int j = n; j != 2 * n; ++j) {
			a[i][j] = c[i + n][j - n];
		}
	}

	for (int i = n; i != 2*n; ++i) {
		for (int j = 0; j != n; ++j) {
			a[i][j] = c[i - n][j + n];
		}
	}

	for (int i = 0; i != 2 * n; ++i) {
		for (int j = 0; j != 2*n; ++j) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}