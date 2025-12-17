#include <iostream>
using namespace std;
int main() {
	int jumlah ;
	cout << "Masukan jumlah baris segitiga:";
	cin >> jumlah;

	for (int t = 0; t < jumlah; t++) {
		for (int m = 0; m < jumlah - t; m++) {
			cout << " ";
		}
		int	val = 1;
		for (int v = 0; v <= t; v++) {
			cout << val << " ";
			val = val * (t - v) / (v + 1);
		}
		cout << endl;
	}
}