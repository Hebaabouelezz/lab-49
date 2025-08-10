#include <iostream>
using namespace std;
int main() {
	const int d1 = 3, d2 = 3; 
	int arr[d1][d2]; 

	
	for (int i = 0; i < d1; ++i) {
		for (int j = 0; j < d2; ++j) {
			cout << "input element in matrix[" << i << "]" << "[" << j << "]:";
			cin >> arr[i][j];
		}
		cout << endl;
	}
	for (int i = 0; i < d1; ++i) {
		for (int j = 0; j < d2; ++j) {
			cout <<arr[i][j]<<" ";
		}
		cout << endl;
	}
}
