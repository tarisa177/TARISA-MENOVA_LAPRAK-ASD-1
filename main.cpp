//TARISA MENOVA
//124140039
//RD

#include <iostream>
using namespace std;

// Prosedur untuk menghitung jumlah bilangan ganjil dari 1 sampai y
void jumlahGanjil(int *x, int y) {
    *x = 0; // inisialisasi hasil penjumlahan
    for (int i = 1; i <= y; i++) {
        if (i % 2 != 0) {  // cek apakah bilangan ganjil
            *x += i;
        }
    }
}

int main() {
    int hasil;
    int y;

    cout << "Masukkan nilai y: ";
    cin >> y;

    // panggil prosedur dengan pointer hasil
    jumlahGanjil(&hasil, y);

    cout << "Jumlah bilangan ganjil dari 1 sampai " << y << " adalah: " << hasil << endl;

    return 0;
}
