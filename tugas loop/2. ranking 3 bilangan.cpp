#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    // Input Bilangan
    cout << "Masukkan bilangan a: ";
    cin >> a;
    cout << "Masukkan bilangan b: ";
    cin >> b;
    cout << "Masukkan bilangan c: ";
    cin >> c;

    // Pemeriksaan Data
    if (a != b && b != c && a != c) {
        // Menentukan urutan
        if (a < b && b < c) {
            cout << a << ", " << b << ", " << c << endl;
        } else if (a < c && c < b) {
            cout << a << ", " << c << ", " << b << endl;
        } else if (b < a && a < c) {
            cout << b << ", " << a << ", " << c << endl;
        } else if (b < c && c < a) {
            cout << b << ", " << c << ", " << a << endl;
        } else if (c < a && a < b) {
            cout << c << ", " << a << ", " << b << endl;
        } else if (c < b && b < a) {
            cout << c << ", " << b << ", " << a << endl;
        }
    } else {
        cout << "Data salah, tidak sesuai spesifikasi" << endl;
    }

    return 0;
}
