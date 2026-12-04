#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct KTP {
    string nama;
    string alamat;
    string jenisKelamin;
    string tempatLahir;
    string tanggalLahir;
    string noKTP;
    string golonganDarah;
    string agama;
    string statusPerkawinan;
    string pekerjaan;
    string kewarganegaraan;
    string berlakuHingga;
};

// Fungsi untuk mengurutkan berdasarkan nama
bool compareByName(KTP a, KTP b) {
    return a.nama < b.nama;  // Urutkan berdasarkan nama secara alfabetis
}

// Fungsi untuk menghasilkan nomor KTP unik sederhana (menggunakan waktu sistem)
string generateNoKTP() {
    time_t now = time(0);  // Waktu saat ini dalam detik sejak epoch
    return to_string(now % 1000000000);  // Mengambil beberapa digit terakhir
}

int main() {
    const int jumlahKTP = 3;  // Menentukan jumlah data KTP
    KTP ktps[jumlahKTP];  // Array untuk menyimpan data KTP

    // Input data untuk beberapa KTP
    for (int i = 0; i < jumlahKTP; ++i) {
        cout << "===== Program Pembuatan KTP =====\n";
        cout << "Masukkan Nama Lengkap: ";
        getline(cin, ktps[i].nama);  // Ambil input nama

        // Cek jika getline tidak berfungsi setelah input sebelumnya
        if (i != 0) cin.ignore();  // Mengatasi masalah newline tersisa dari input sebelumnya

        cout << "Masukkan Alamat: ";
        getline(cin, ktps[i].alamat);
        cout << "Masukkan Jenis Kelamin (Laki-laki/Perempuan): ";
        getline(cin, ktps[i].jenisKelamin);
        cout << "Masukkan Tempat Lahir: ";
        getline(cin, ktps[i].tempatLahir);
        cout << "Masukkan Tanggal Lahir (dd-mm-yyyy): ";
        getline(cin, ktps[i].tanggalLahir);
        cout << "Masukkan Golongan Darah (A/B/O/AB): ";
        getline(cin, ktps[i].golonganDarah);
        cout << "Masukkan Agama (Islam/Kristen/Katholik/Hindu/Buddha): ";
        getline(cin, ktps[i].agama);
        cout << "Masukkan Status Perkawinan (Belum Menikah/Menikah): ";
        getline(cin, ktps[i].statusPerkawinan);
        cout << "Masukkan Pekerjaan: ";
        getline(cin, ktps[i].pekerjaan);
        cout << "Masukkan Kewarganegaraan (WNI/WNA): ";
        getline(cin, ktps[i].kewarganegaraan);

        // Set nilai noKTP dengan fungsi generateNoKTP()
        ktps[i].noKTP = generateNoKTP();  
        ktps[i].berlakuHingga = "Seumur Hidup";
        cout << endl;
    }

    // Mengurutkan data KTP berdasarkan nama
    sort(ktps, ktps + jumlahKTP, compareByName);

    cout << "\n========== Data Kartu Tanda Penduduk ==========\n";
    // Menampilkan data KTP setelah diurutkan
    for (int i = 0; i < jumlahKTP; ++i) {
        cout << "NIK               : " << ktps[i].noKTP << endl;
        cout << "Nama              : " << ktps[i].nama << endl;
        cout << "Tempat Lahir      : " << ktps[i].tempatLahir << endl;
        cout << "Tanggal Lahir     : " << ktps[i].tanggalLahir << endl;
        cout << "Jenis Kelamin     : " << ktps[i].jenisKelamin << endl;
        cout << "Golongan Darah    : " << ktps[i].golonganDarah << endl;
        cout << "Alamat            : " << ktps[i].alamat << endl;
        cout << "Agama             : " << ktps[i].agama << endl;
        cout << "Status Perkawinan : " << ktps[i].statusPerkawinan << endl;
        cout << "Pekerjaan         : " << ktps[i].pekerjaan << endl;
        cout << "Kewarganegaraan   : " << ktps[i].kewarganegaraan << endl;
        cout << "Berlaku Hingga    : " << ktps[i].berlakuHingga << endl;
        cout << "----------------------------------------\n";
    }

    return 0;
}
