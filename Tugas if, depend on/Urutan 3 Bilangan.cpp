// Mencari Tiga Bilangan Terbesar Ke Terkecil
#include <iostream>
using namespace std;

int main() {
    int bilangan[3];
    int terbesar, menengah, terkecil;

    // Input 3 bilangan
    for (int i = 0; i < 3; i++) {
        cout << "Masukkan bilangan " << (i + 1) << ": ";
        cin >> bilangan[i];
    }

    // Tentukan terbesar, menengah, dan terkecil
    if (bilangan[0] >= bilangan[1] && bilangan[0] >= bilangan[2]) {
        terbesar = bilangan[0];
        if (bilangan[1] >= bilangan[2]) {
            menengah = bilangan[1];
            terkecil = bilangan[2];
        } else {
            menengah = bilangan[2];
            terkecil = bilangan[1];
        }
    } else if (bilangan[1] >= bilangan[0] && bilangan[1] >= bilangan[2]) {
        terbesar = bilangan[1];
        if (bilangan[0] >= bilangan[2]) {
            menengah = bilangan[0];
            terkecil = bilangan[2];
        } else {
            menengah = bilangan[2];
            terkecil = bilangan[0];
        }
    } else {
        terbesar = bilangan[2];
        if (bilangan[0] >= bilangan[1]) {
            menengah = bilangan[0];
            terkecil = bilangan[1];
        } else {
            menengah = bilangan[1];
            terkecil = bilangan[0];
        }
    }

    // Output urutan dari yang terbesar ke terkecil
    cout << "Urutan dari yang terbesar ke terkecil: "
         << terbesar << ", " << menengah << ", " << terkecil << endl;

    return 0;
}
