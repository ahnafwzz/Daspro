#include <iostream>

using namespace std;

int main() {
    // Waktu sesuai tiket
    int jamKeberangkatanTiket = 14, menitKeberangkatanTiket = 34, detikKeberangkatanTiket = 13;
    int jamKedatanganTiket = 23, menitKedatanganTiket = 17, detikKedatanganTiket = 31;

    // Waktu kenyataan
    int jamKeberangkatanNyata = 14, menitKeberangkatanNyata = 42, detikKeberangkatanNyata = 38;
    int jamKedatanganNyata = 23, menitKedatanganNyata = 3, detikKedatanganNyata = 49;

    // Menghitung lama perjalanan sesuai tiket
    int totalAwalTiket = jamKeberangkatanTiket * 3600 + menitKeberangkatanTiket * 60 + detikKeberangkatanTiket;
    int totalAkhirTiket = jamKedatanganTiket * 3600 + menitKedatanganTiket * 60 + detikKedatanganTiket;
    int lamaPerjalananTiket = totalAkhirTiket - totalAwalTiket;

    // Menampilkan waktu perjalanan sesuai tiket
    int jamTiket = lamaPerjalananTiket / 3600;
    lamaPerjalananTiket %= 3600;
    int menitTiket = lamaPerjalananTiket / 60;
    int detikTiket = lamaPerjalananTiket % 60;

    cout << "Perjalanan sesuai tiket: " << jamTiket << " jam " << menitTiket << " menit " << detikTiket << " detik" << endl;

    // Menghitung lama perjalanan kenyataan
    int totalAwalNyata = jamKeberangkatanNyata * 3600 + menitKeberangkatanNyata * 60 + detikKeberangkatanNyata;
    int totalAkhirNyata = jamKedatanganNyata * 3600 + menitKedatanganNyata * 60 + detikKedatanganNyata;
    int lamaPerjalananNyata = totalAkhirNyata - totalAwalNyata;

    // Menampilkan waktu perjalanan kenyataan
    int jamNyata = lamaPerjalananNyata / 3600;
    lamaPerjalananNyata %= 3600;
    int menitNyata = lamaPerjalananNyata / 60;
    int detikNyata = lamaPerjalananNyata % 60;

    cout << "Perjalanan kenyataan: " << jamNyata << " jam " << menitNyata << " menit " << detikNyata << " detik" << endl;

    // Menghitung selisih waktu
    int selisih = (totalAkhirTiket - totalAwalTiket) - (totalAkhirNyata - totalAwalNyata);
    int jamSelisih = selisih / 3600;
    selisih %= 3600;
    int menitSelisih = selisih / 60;
    int detikSelisih = selisih % 60;

    cout << "Selisih waktu: " << jamSelisih << " jam " << menitSelisih << " menit " << detikSelisih << " detik" << endl;

}
