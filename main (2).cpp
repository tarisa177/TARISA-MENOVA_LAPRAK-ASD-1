//TARISA MENOVA
//124140039
//RD

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "input array n: ";
    cin >> n;

    int arr[n];         // buat array
    int *ptr = arr;     // pointer ke array

    // input array
    cout << "Masukkan elemen: ";
    for (int i = 0; i < n; i++) {
        cin >> *(ptr + i);
    }

    cout << "Array sebelum dibalik: ";
    for (int i = 0; i < n; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    // tukar elemen 
    for (int i = 0; i < n / 2; i++) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + (n - 1 - i));
        *(ptr + (n - 1 - i)) = temp;
    }

    cout << "Array sesudah dibalik: ";
    for (int i = 0; i < n; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    return 0;
}
