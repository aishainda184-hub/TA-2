#include <iostream>
using namespace std;

void tukar(int *x, int *y);

int main() {
    int n;
    int pesanan[100];

    cout << "Masukkan jumlah pesanan (berapa transaksi): ";
    cin >> n;

    cout << "Masukkan jumlah item makanan tiap pesanan:\n";
    for (int i = 0; i < n; i++) {
        cin >> pesanan[i];
    }

    // Bubble Sort Ascending (dari pesanan sedikit ke banyak)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (pesanan[j] > pesanan[j + 1]) {
                tukar(&pesanan[j], &pesanan[j + 1]);
            }
        }
    }

    cout << "\nJumlah pesanan setelah diurutkan (sedikit - banyak):\n";
    for (int i = 0; i < n; i++) {
        cout << pesanan[i] << " ";
    }
    cout << endl;

    return 0;
}

void tukar(int *x, int *y) {
    int z = *x;
    *x = *y;
    *y = z;
}
