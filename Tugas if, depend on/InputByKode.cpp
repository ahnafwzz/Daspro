// Proses NIM
#include <iostream>
#include <string>
using namespace std;

int main() {
    char kode1, kode2, kode3;
    int tahun;
    string fakultas, jenjang, prodi;

    // Input NIM dan tahun
    cout << "Masukkan kode ke 1: ";
    cin >> kode1;
    cout << "Masukkan kode ke 2: ";
    cin >> kode2;
    cout << "Masukkan kode ke 3: ";
    cin >> kode3;
    cout << "Masukkan tahun masuk: ";
    cin >> tahun;

    // Proses untuk menentukan fakultas, jenjang, dan program studi
    if (kode1 == 'A') {
        fakultas = "Fasilkom";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Teknik Informatika";
            else if (kode3 == '2') prodi = "Sistem Informasi";
            else if (kode3 == '4') prodi = "Desain Komunikasi Visual";
            else if (kode3 == '5') prodi = "Ilmu Komputer";
            else if (kode3 == '6') prodi = "Film dan Televisi";
            else if (kode3 == '7') prodi = "Animasi";
        } else if (kode2 == '2') {
            jenjang = "Diploma 3";
            if (kode3 == '1') prodi = "Teknik Informatika";
            else if (kode3 == '4') prodi = "Broadcasting";
        }
    } else if (kode1 == 'B') {
        fakultas = "FEB";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Manajemen";
            else if (kode3 == '2') prodi = "Akuntansi";
        }
    } else if (kode1 == 'C') {
        fakultas = "FIB";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Bahasa Inggris";
            else if (kode3 == '2') prodi = "Sastra Jepang";
            else if (kode3 == '3') prodi = "Perhotelan";
        }
    } else if (kode1 == 'D') {
        fakultas = "FKM";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Kesmas";
            else if (kode3 == '2') prodi = "Kesling";
        } else if (kode2 == '2') {
            jenjang = "Diploma 3";
            if (kode3 == '2') prodi = "Rekam Medis";
        }
    } else if (kode1 == 'E') {
        fakultas = "FT";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Elektro";
            else if (kode3 == '2') prodi = "Industri";
            else if (kode3 == '3') prodi = "Biomedis";
        }
    } else if (kode1 == 'K') {
        fakultas = "FK";
        if (kode2 == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode3 == '1') prodi = "Kedokteran";
        }
    }

    // Output
    cout << "Fakultas: " << fakultas
         << ", Jenjang: " << jenjang
         << ", Prodi: " << prodi
         << ", Angkatan: " << tahun << endl;

    return 0;
}
