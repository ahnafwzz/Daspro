#include <iostream>
#include <iomanip>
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

// Fungsi untuk menghitung total rusuk kardus
float hitungTotalRusuk(const Kardus &kardus) {
    return 4 * (kardus.panjang + kardus.lebar + kardus.tinggi);
}

// Fungsi untuk menghitung luas selimut kardus
float hitungLuasSelimut(const Kardus &kardus) {
    return 2 * (kardus.panjang * kardus.lebar + kardus.lebar * kardus.tinggi + kardus.tinggi * kardus.panjang);
}

// Fungsi untuk menampilkan data kardus
void tampilkanDataKardus(const Kardus &kardus, int index) {
    float volume = hitungVolume(kardus);
    float luasSelimut = hitungLuasSelimut(kardus);
    cout << "Kardus ke-" << index << ": " << endl;
    cout << "Panjang: " << kardus.panjang << " cm" << endl;
    cout << "Lebar: " << kardus.lebar << " cm" << endl;
    cout << "Tinggi: " << kardus.tinggi << " cm" << endl;
    cout << "Fungsi: " << kardus.fungsi << endl;
    cout << "Warna: " << kardus.warna << endl;
    cout << "Volume: " << volume << " cm³" << endl;
    cout << "Luas Selimut: " << luasSelimut << " cm²" << endl << endl;
}

// Fungsi untuk mengisi data kardus
void isiKardus(Kardus &kardus, float panjang, float lebar, float tinggi, string fungsi, string warna) {
    kardus.panjang = panjang;
    kardus.lebar = lebar;
    kardus.tinggi = tinggi;
    kardus.fungsi = fungsi;
    kardus.warna = warna;
}

int main() {
    const int jumlahKardus = 6;
    Kardus kardusArray[jumlahKardus];

    // Mengisi data kardus
    isiKardus(kardusArray[0], 30.0, 20.0, 15.0, "Penyimpanan Buku", "Coklat");
    isiKardus(kardusArray[1], 25.0, 15.0, 10.0, "Pengemasan Makanan", "Kuning");
    isiKardus(kardusArray[2], 40.0, 30.0, 20.0, "Penyimpanan Mainan", "Biru");
    isiKardus(kardusArray[3], 50.0, 40.0, 30.0, "Penyimpanan Pakaian", "Hijau");
    isiKardus(kardusArray[4], 20.0, 10.0, 5.0, "Penyimpanan Alat Tulis", "Merah");
    isiKardus(kardusArray[5], 35.0, 25.0, 18.0, "Pengemasan Elektronik", "Abu-abu");

    // Output data kardus
    cout << fixed << setprecision(2);
    cout << "Data Kardus dan Volumenya:" << endl;
    for (int i = 0; i < jumlahKardus; i++) {
        tampilkanDataKardus(kardusArray[i], i + 1);
    }

    // 1. Rata-rata volume balok
    float totalVolume = 0.0;
    for (int i = 0; i < jumlahKardus; i++) {
        totalVolume += hitungVolume(kardusArray[i]);
    }
    float rataRataVolume = totalVolume / jumlahKardus;
    cout << "Rata-rata Volume Balok: " << rataRataVolume << " cm³" << endl;

    // 2. Total rusuk ke-6 balok
    float totalRusuk = 0.0;
    for (int i = 0; i < jumlahKardus; i++) {
        totalRusuk += hitungTotalRusuk(kardusArray[i]);
    }
    cout << "Total Rusuk: " << totalRusuk << " cm" << endl;

    // 3. Total luas selimut
    float totalLuasSelimut = 0.0;
    for (int i = 0; i < jumlahKardus; i++) {
        totalLuasSelimut += hitungLuasSelimut(kardusArray[i]);
    }
    cout << "Total Luas Selimut: " << totalLuasSelimut << " cm²" << endl;

    // 4. Jumlah balok dengan volume besar (> 100 cm³)
    int jumlahVolumeBesar = 0;
    for (int i = 0; i < jumlahKardus; i++) {
        if (hitungVolume(kardusArray[i]) > 100) {
            jumlahVolumeBesar++;
        }
    }
    cout << "Jumlah Balok dengan Volume Besar (> 100 cm³): " << jumlahVolumeBesar << endl;

    // 5. Jumlah balok dengan luas selimut besar (> 100 cm²)
    int jumlahLuasSelimutBesar = 0;
    for (int i = 0; i < jumlahKardus; i++) {
        if (hitungLuasSelimut(kardusArray[i]) > 100) {
            jumlahLuasSelimutBesar++;
        }
    }
    cout << "Jumlah Balok dengan Luas Selimut Besar (> 100 cm²): " << jumlahLuasSelimutBesar << endl;

    return 0;
}
