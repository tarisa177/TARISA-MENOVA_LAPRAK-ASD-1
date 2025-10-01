//TARISA MENOVA
//124140039
//RD

#include <iostream>
using namespace std;

// Prosedur hitung operasi matematika dengan pointer
void hitungMatematika(int *x, int y, int *z) {
    *x = 0;    // nilai awal penjumlahan
    *z = 1;    // nilai awal perkalian

    for (int n = 1; n <= y; n++) {
        *x += n * n;          // jumlah kuadrat
        *z *= (2 * n - 1);    // perkalian bilangan ganjil
    }
}

int main() {
    int y, x, z;

    cout << "nilai y: ";
    cin >> y;

    // panggil prosedur
    hitungMatematika(&x, y, &z);

    cout << "Hasil x = " << x << endl;
    cout << "Hasil z = " << z << endl;

    return 0;
}
