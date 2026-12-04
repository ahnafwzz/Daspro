#include <iostream>
#include <string>
using namespace std;

int main() {
    char pilihan;
    string nama_lengkap;

    do {
        cout << "Masukkan Y/y untuk input nama atau N/n untuk keluar: ";
        cin >> pilihan;

        if (pilihan == 'Y' || pilihan == 'y') {
            cout << "Masukkan nama lengkap: ";
            cin.ignore(); // Mengabaikan newline dari input sebelumnya
            getline(cin, nama_lengkap);
            cout << "Nama lengkap: " << nama_lengkap << endl;
        }
        else if (pilihan == 'N' || pilihan == 'n') {
            cout << "Program diakhiri." << endl;
            break; // Menghentikan loop
        }
        else {
            cout << "Inputan salah." << endl;
        }
    } while (true); // Loop akan terus berjalan sampai break dipanggil

    return 0;
}
