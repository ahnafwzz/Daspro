#include <iostream>
#include <string>
using namespace std;

struct Kardus {
    float panjang;
    float lebar;
    float tinggi;
    string fungsi;
    string warna;
};

float hitungVolume(Kardus kardus) {
    return kardus.panjang * kardus.lebar * kardus.tinggi;
}

float hitungLuasSelimut(Kardus kardus) {
    return 2 * (kardus.panjang * kardus.lebar + kardus.lebar * kardus.tinggi + kardus.tinggi * kardus.panjang);
}

void tampilkanDataKardus(Kardus kardus, int index) {
    cout << "Kardus ke-" << index << ": " << endl;
    cout << "Panjang: " << (int)kardus.panjang << " cm" << endl;
    cout << "Lebar: " << (int)kardus.lebar << " cm" << endl;
    cout << "Tinggi: " << (int)kardus.tinggi << " cm" << endl;
    cout << "Fungsi: " << kardus.fungsi << endl;
    cout << "Warna: " << kardus.warna << endl;
    cout << "Volume: " << (int)hitungVolume(kardus) << " cm³" << endl;
    cout << "Luas Selimut: " << (int)hitungLuasSelimut(kardus) << " cm²" << endl << endl;
}

void isiKardus(Kardus &kardus, float panjang, float lebar, float tinggi, string fungsi, string warna) {
    kardus.panjang = panjang;
    kardus.lebar = lebar;
    kardus.tinggi = tinggi;
    kardus.fungsi = fungsi;
    kardus.warna = warna;
}

int main() {
    Kardus kardusArray[6];

    isiKardus(kardusArray[0], 30.0, 20.0, 15.0, "Penyimpanan Buku", "Coklat");
    isiKardus(kardusArray[1], 25.0, 15.0, 10.0, "Pengemasan Makanan", "Kuning");
    isiKardus(kardusArray[2], 40.0, 30.0, 20.0, "Penyimpanan Mainan", "Biru");
    isiKardus(kardusArray[3], 50.0, 40.0, 30.0, "Penyimpanan Pakaian", "Hijau");
    isiKardus(kardusArray[4], 20.0, 10.0, 5.0, "Penyimpanan Alat Tulis", "Merah");
    isiKardus(kardusArray[5], 35.0, 25.0, 18.0, "Pengemasan Elektronik", "Abu-abu");

    cout << "Data Kardus dan Volumenya:" << endl;
    for (int i = 0; i < 6; i++) {
        tampilkanDataKardus(kardusArray[i], i + 1);
    }

    float totalVolume = 0.0;
    for (int i = 0; i < 6; i++) {
        totalVolume += hitungVolume(kardusArray[i]);
    }
    cout << "Rata-rata Volume Balok: " << (int)(totalVolume / 6) << " cm³" << endl;

    float totalRusuk = 0.0;
    for (int i = 0; i < 6; i++) {
        totalRusuk += (4 * (kardusArray[i].panjang + kardusArray[i].lebar + kardusArray[i].tinggi));
    }
    cout << "Total Rusuk: " << (int)totalRusuk << " cm" << endl;

    float totalLuasSelimut = 0.0;
    for (int i = 0; i < 6; i++) {
        totalLuasSelimut += hitungLuasSelimut(kardusArray[i]);
    }
    cout << "Total Luas Selimut: " << (int)totalLuasSelimut << " cm²" << endl;

    return 0;
}
