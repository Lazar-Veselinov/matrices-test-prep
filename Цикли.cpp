#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void readMatrix(int mat[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> mat[i][j];
		}
	}
}

void printMatrix(int mat[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << mat[i][j] << " ";
		}
		cout << endl;
	}
}

void printRowSums(int mat[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		int sum = 0;
		for (int j = 0; j < n; j++) {
			sum += mat[i][j];
		}
		cout << "Row " << i << ": " << sum << endl;
	}
}

void printColSums(int mat[][MAX_SIZE], size_t n) {
	for (int j = 0; j < n; j++) {
		int sum = 0;
		for (int i = 0; i < n; i++) {
			sum += mat[i][j];
		}
		cout << "Col " << j << ": " << sum << endl;
	}
}

void printDiagonalsSum(int mat[][MAX_SIZE], size_t n) {
	int mainDiag = 0;
	int secDiag = 0;
	for (int i = 0; i < n; i++) {
		mainDiag += mat[i][i];
		secDiag += mat[i][n - 1 - i];
	}
	cout << "Main diag: " << mainDiag << endl << "Sec Diag: " << secDiag << endl;
}

int main() {
	size_t n;

	do {
		cin >> n;
	} while (n < 1 || n > 100);

	int mat[MAX_SIZE][MAX_SIZE];
	readMatrix(mat, n);
	printMatrix(mat, n);
	printColSums(mat, n);
	printRowSums(mat, n);
	printDiagonalsSum(mat, n);

	return 0;
}