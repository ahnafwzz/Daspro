//Input By Kode
#include <iostream>
#include <string>
using namespace std;

int main() {
    string kode; // Menyimpan NIM dalam bentuk string
    int tahun;
    string fakultas, jenjang, prodi;

    // Input NIM dan tahun
    cout << "Masukkan NIM (contoh: A11202413452): ";
    cin >> kode;
    cout << "Masukkan tahun masuk: ";
    cin >> tahun;

    // Proses untuk menentukan fakultas, jenjang, dan program studi
    if (kode[0] == 'A') {
        fakultas = "Fasilkom";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Teknik Informatika";
            else if (kode[2] == '2') prodi = "Sistem Informasi";
            else if (kode[2] == '4') prodi = "Desain Komunikasi Visual";
            else if (kode[2] == '5') prodi = "Ilmu Komputer";
            else if (kode[2] == '6') prodi = "Film dan Televisi";
            else if (kode[2] == '7') prodi = "Animasi";
        } else if (kode[1] == '2') {
            jenjang = "Diploma 3";
            if (kode[2] == '1') prodi = "Teknik Informatika";
            else if (kode[2] == '4') prodi = "Broadcasting";
        }
    } else if (kode[0] == 'B') {
        fakultas = "FEB";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Manajemen";
            else if (kode[2] == '2') prodi = "Akuntansi";
        }
    } else if (kode[0] == 'C') {
        fakultas = "FIB";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Bahasa Inggris";
            else if (kode[2] == '2') prodi = "Sastra Jepang";
            else if (kode[2] == '3') prodi = "Perhotelan";
        }
    } else if (kode[0] == 'D') {
        fakultas = "FKM";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Kesmas";
            else if (kode[2] == '2') prodi = "Kesling";
        } else if (kode[1] == '2') {
            jenjang = "Diploma 3";
            if (kode[2] == '2') prodi = "Rekam Medis";
        }
    } else if (kode[0] == 'E') {
        fakultas = "FT";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Elektro";
            else if (kode[2] == '2') prodi = "Industri";
            else if (kode[2] == '3') prodi = "Biomedis";
        }
    } else if (kode[0] == 'K') {
        fakultas = "FK";
        if (kode[1] == '1') {
            jenjang = "Sarjana Strata 1";
            if (kode[2] == '1') prodi = "Kedokteran";
        }
    }

    // Output
    cout << "Fakultas: " << fakultas
         << ", Jenjang: " << jenjang
         << ", Prodi: " << prodi
         << ", Angkatan: " << tahun << endl;

    return 0;
}

