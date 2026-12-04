//Judul : Menu Warmindo
#include <iostream>
using namespace std;

//Kamus :
int pilihan, Jumlah;

//Diskripsi :
int main()
{
    double TotalHarga = 0;
    cout << "=== Menu Warmindo ===" << endl;
    cout << "1. Ayam Bali Crispy Rp 15.000" << endl;
    cout << "2. Nasi Goreng Rp 12.000" << endl;
    cout << "3. Magelangan Rp 14.000" << endl;
    cout << "4. Nasi Omelet Rp 13.000" << endl;
    cout << "5. Es Teh Rp 3.000" << endl;
    cout << "6. Es Teh Tarik Rp 5.000" << endl;
    cout << "7. Es Jeruk Rp 6.000" << endl;
    cout << "8. Good Day Rp 5.000" << endl;
    cout << "9. Selesai kan pesanan" << endl;
    cout << "=====================" << endl;

    do {
        cout << "Pilih menu : ";
        cin >> pilihan;

        if (pilihan >= 1 && pilihan <= 8) {
            cout << "Masukkan jumlah : ";
            cin >> Jumlah;

            double Harga = 0;
            if (pilihan == 1) Harga = 15000;
            else if (pilihan == 2) Harga = 12000;
            else if (pilihan == 3) Harga = 14000;
            else if (pilihan == 4) Harga = 13000;
            else if (pilihan == 5) Harga = 3000;
            else if (pilihan == 6) Harga = 5000;
            else if (pilihan == 7) Harga = 6000;
            else if (pilihan == 8) Harga = 5000;

            TotalHarga += Harga * Jumlah;
        } else if (pilihan != 9) {
            cout << "Input yang anda masukkan tidak sesuai, silahkan coba lagi" << endl;
        }

    } while (pilihan != 9);

    cout << "Total harga akhir: Rp. " << TotalHarga << endl;
    cout << "Terima kasih telah berkunjung" << endl;

    return 0;
}
