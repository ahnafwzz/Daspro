#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    do {
        cout << "Masukkan 3 sisi segitiga: ";
        cin >> a >> b >> c;

        // Langsung melakukan pengecekan tanpa variabel valid
        if (a + b > c && a + c > b && b + c > a) {
            cout << "Segitiga valid." << endl;
            if (a == b && b == c) {
                cout << "Jenis: Segitiga sama sisi." << endl;
            } else if (a == b || b == c || a == c) {
                cout << "Jenis: Segitiga sama kaki." << endl;
            } else {
                cout << "Jenis: Segitiga sembarang." << endl;
            }
        } else {
            cout << "Segitiga tidak valid." << endl;
        }
    } while (false); // Menghentikan setelah satu input

    return 0;
}
