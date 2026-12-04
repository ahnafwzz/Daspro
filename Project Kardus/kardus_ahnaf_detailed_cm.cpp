#include <iostream>
#include <iomanip> // Untuk std::setprecision
#include <string>

using namespace std;

// Struktur untuk menyimpan data kardus
struct Kardus {
    float panjang;
    float lebar;
    float tinggi;
    string fungsi;
    string warna;
};

// Fungsi untuk menghitung volume kardus
float hitungVolume(const Kardus &kardus) {
    return kardus.panjang * kardus.lebar * kardus.tinggi;
}

int main() {
    const int jumlahKardus = 6;
    Kardus kardusArray[jumlahKardus] = {
        {30.0, 20.0, 15.0, "Penyimpanan Buku", "Coklat"},
        {25.0, 15.0, 10.0, "Pengemasan Makanan", "Kuning"},
        {40.0, 30.0, 20.0, "Penyimpanan Mainan", "Biru"},
        {50.0, 40.0, 30.0, "Penyimpanan Pakaian", "Hijau"},
        {20.0, 10.0, 5.0, "Penyimpanan Alat Tulis", "Merah"},
        {35.0, 25.0, 18.0, "Pengemasan Elektronik", "Abu-abu"}
    };

    cout << fixed << setprecision(2); // Mengatur output dengan 2 angka desimal
    cout << "Data Kardus dan Volumenya:" << endl;
    for (int i = 0; i < jumlahKardus; i++) {
        float volume = hitungVolume(kardusArray[i]);
        cout << "Kardus ke-" << (i + 1) << ": " << endl;
        cout << "Panjang: " << kardusArray[i].panjang << " cm" << endl;
        cout << "Lebar: " << kardusArray[i].lebar << " cm" << endl;
        cout << "Tinggi: " << kardusArray[i].tinggi << " cm" << endl;
        cout << "Fungsi: " << kardusArray[i].fungsi << endl;
        cout << "Warna: " << kardusArray[i].warna << endl;
        cout << "Volume: " << volume << " cm�" << endl;
        cout << endl;
    }

    return 0;
}
