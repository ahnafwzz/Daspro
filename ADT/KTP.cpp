#include <iostream>
#include <string>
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

int main() {
    KTP ktp;  

    cout << "===== Program Pembuatan KTP =====\n";
    cout << "Masukkan Nama Lengkap: ";
    getline(cin, ktp.nama);  
    cout << "Masukkan Alamat: ";
    getline(cin, ktp.alamat);
    cout << "Masukkan Jenis Kelamin (Laki-laki/Perempuan): ";
    getline(cin, ktp.jenisKelamin);
    cout << "Masukkan Tempat Lahir: ";
    getline(cin, ktp.tempatLahir);
    cout << "Masukkan Tanggal Lahir (dd-mm-yyyy): ";
    getline(cin, ktp.tanggalLahir);

    cout << "Masukkan Golongan Darah (A/B/O/AB): ";
    getline(cin, ktp.golonganDarah);

    cout << "Masukkan Agama (Islam/Kristen/Katholik/Hindu/Buddha): ";
    getline(cin, ktp.agama);

    cout << "Masukkan Status Perkawinan (Belum Menikah/Menikah): ";
    getline(cin, ktp.statusPerkawinan);

    cout << "Masukkan Pekerjaan: ";
    getline(cin, ktp.pekerjaan);

    cout << "Masukkan Kewarganegaraan (WNI/WNA): ";
    getline(cin, ktp.kewarganegaraan);

    ktp.berlakuHingga = "Seumur Hidup";  
    ktp.noKTP = to_string(rand() % 100000000000000);  

    cout << "\n========== Data Kartu Tanda Penduduk ==========\n";
    cout << "NIK               : " << ktp.noKTP << endl;
    cout << "Nama              : " << ktp.nama << endl;
    cout << "Tempat Lahir      : " << ktp.tempatLahir << endl;
    cout << "Tanggal Lahir     : " << ktp.tanggalLahir << endl;
    cout << "Jenis Kelamin     : " << ktp.jenisKelamin << endl;
    cout << "Golongan Darah    : " << ktp.golonganDarah << endl;
    cout << "Alamat            : " << ktp.alamat << endl;
    cout << "Agama             : " << ktp.agama << endl;
    cout << "Status Perkawinan : " << ktp.statusPerkawinan << endl;
    cout << "Pekerjaan         : " << ktp.pekerjaan << endl;
    cout << "Kewarganegaraan   : " << ktp.kewarganegaraan << endl;
    cout << "Berlaku Hingga    : " << ktp.berlakuHingga << endl;

    return 0;
}
