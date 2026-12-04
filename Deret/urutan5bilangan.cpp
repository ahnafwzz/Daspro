#include <iostream>
using namespace std;

// Fungsi untuk mengurutkan kecepatan motor
void urutKecepatan(int kec1, int kec2, int kec3, int kec4, int kec5) {
    // Menemukan yang terkecil dan menampilkannya
    if (kec1 < kec2 && kec1 < kec3 && kec1 < kec4 && kec1 < kec5) {
        cout << kec1 << endl;
        if (kec2 < kec3 && kec2 < kec4 && kec2 < kec5) {
            cout << kec2 << endl;
            cout << (kec3 < kec4 ? (kec3 < kec5 ? kec3 : kec5) : (kec4 < kec5 ? kec4 : kec5)) << endl;
            cout << (kec3 > kec4 ? (kec3 > kec5 ? kec3 : kec5) : (kec4 > kec5 ? kec4 : kec5)) << endl;
        } else if (kec3 < kec4 && kec3 < kec5) {
            cout << kec3 << endl;
            cout << kec2 << endl;
            cout << (kec4 < kec5 ? kec4 : kec5) << endl;
            cout << (kec4 > kec5 ? kec4 : kec5) << endl;
        } else {
            cout << kec4 << endl;
            cout << kec2 << endl;
            cout << (kec3 < kec5 ? kec3 : kec5) << endl;
            cout << (kec3 > kec5 ? kec3 : kec5) << endl;
        }
    } else if (kec2 < kec1 && kec2 < kec3 && kec2 < kec4 && kec2 < kec5) {
        cout << kec2 << endl;
        if (kec1 < kec3 && kec1 < kec4 && kec1 < kec5) {
            cout << kec1 << endl;
            if (kec3 < kec4 && kec3 < kec5) {
                cout << kec3 << endl;
                cout << kec4 << endl;
                cout << kec5 << endl;
            } else if (kec4 < kec5) {
                cout << kec4 << endl;
                cout << kec5 << endl;
            } else {
                cout << kec5 << endl;
                cout << kec4 << endl;
            }
        } else {
            cout << kec3 << endl;
            cout << kec2 << endl;
            if (kec1 < kec5) {
                cout << kec1 << endl;
                cout << (kec4 < kec5 ? kec4 : kec5) << endl;
            } else {
                cout << kec5 << endl;
                cout << (kec4 < kec1 ? kec4 : kec1) << endl;
            }
        }
    } else if (kec3 < kec1 && kec3 < kec2 && kec3 < kec4 && kec3 < kec5) {
        cout << kec3 << endl;
        if (kec1 < kec2 && kec1 < kec4 && kec1 < kec5) {
            cout << kec1 << endl;
            if (kec2 < kec4 && kec2 < kec5) {
                cout << kec2 << endl;
                cout << kec4 << endl;
                cout << kec5 << endl;
            } else {
                cout << kec5 << endl;
                cout << (kec2 < kec4 ? kec2 : kec4) << endl;
            }
        } else {
            cout << kec2 << endl;
            cout << kec1 << endl;
            if (kec4 < kec5) {
                cout << kec4 << endl;
                cout << kec5 << endl;
            } else {
                cout << kec5 << endl;
                cout << kec4 << endl;
            }
        }
    } else if (kec4 < kec1 && kec4 < kec2 && kec4 < kec3 && kec4 < kec5) {
        cout << kec4 << endl;
        if (kec1 < kec2 && kec1 < kec3 && kec1 < kec5) {
            cout << kec1 << endl;
            if (kec2 < kec3 && kec2 < kec5) {
                cout << kec2 << endl;
                cout << kec3 << endl;
                cout << kec5 << endl;
            } else {
                cout << kec5 << endl;
                cout << (kec2 < kec3 ? kec2 : kec3) << endl;
            }
        } else {
            cout << kec2 << endl;
            cout << kec1 << endl;
            if (kec3 < kec5) {
                cout << kec3 << endl;
                cout << kec5 << endl;
            } else {
                cout << kec5 << endl;
                cout << kec3 << endl;
            }
        }
    } else {
        cout << kec5 << endl;
        if (kec1 < kec2 && kec1 < kec3 && kec1 < kec4) {
            cout << kec1 << endl;
            if (kec2 < kec3 && kec2 < kec4) {
                cout << kec2 << endl;
                cout << kec3 << endl;
                cout << kec4 << endl;
            } else {
                cout << kec4 << endl;
                cout << (kec2 < kec3 ? kec2 : kec3) << endl;
            }
        } else {
            cout << kec3 << endl;
            cout << kec2 << endl;
            cout << (kec1 < kec4 ? (kec1 < kec5 ? kec1 : kec5) : (kec4 < kec5 ? kec4 : kec5)) << endl; // Ketiga
            cout << (kec1 > kec4 ? (kec1 > kec5 ? kec1 : kec5) : (kec4 > kec5 ? kec4 : kec5)) << endl; // Terbesar
        }
    }
}

int main() {
    int kec1, kec2, kec3, kec4, kec5;

    // Input kecepatan motor
    cout << "Masukkan kecepatan motor 1: ";
    cin >> kec1;
    cout << "Masukkan kecepatan motor 2: ";
    cin >> kec2;
    cout << "Masukkan kecepatan motor 3: ";
    cin >> kec3;
    cout << "Masukkan kecepatan motor 4: ";
    cin >> kec4;
    cout << "Masukkan kecepatan motor 5: ";
    cin >> kec5;

    // Menampilkan hasil
    cout << "Urutan kecepatan motor dari terlambat ke tercepat:" << endl;
    urutKecepatan(kec1, kec2, kec3, kec4, kec5);

    return 0;
}
