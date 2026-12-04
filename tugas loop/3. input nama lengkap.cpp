#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama_lengkap;
    do {
        cout << "Masukkan nama lengkap: ";
        getline(cin, nama_lengkap);
        cout << "Nama lengkap: " << nama_lengkap << endl;
    } while (false); // Menghentikan setelah satu input

    return 0;
}
\
