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

// Fungsi untuk mengenerate nomor KTP acak
string generateNoKTP() {
    return to_string(rand() % 1000000000);  // Menghasilkan nomor KTP acak
}

// Fungsi untuk mengurutkan berdasarkan nama (Bubble Sort)
void sortByName(KTP ktps[], int jumlahKTP) {
    for (int i = 0; i < jumlahKTP - 1; ++i)
        for (int j = 0; j < jumlahKTP - i - 1; ++j)
            if (ktps[j].nama > ktps[j + 1].nama) swap(ktps[j], ktps[j + 1]);
}

// Fungsi untuk input data KTP
void inputData(KTP &ktp) {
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
    cout << "Masukkan Status Perkawinan: ";
    getline(cin, ktp.statusPerkawinan);
    cout << "Masukkan Pekerjaan: ";
    getline(cin, ktp.pekerjaan);
    cout << "Masukkan Kewarganegaraan: ";
    getline(cin, ktp.kewarganegaraan);

    // Set nilai noKTP dan berlakuHingga
    ktp.noKTP = generateNoKTP();
    ktp.berlakuHingga = "Seumur Hidup";
}

// Fungsi untuk menampilkan data KTP
void printKTP(const KTP &ktp) {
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
    cout << "----------------------------------------\n";
}

// Fungsi untuk menampilkan semua data KTP
void printAllKTP(KTP ktps[], int jumlahKTP) {
    cout << "\n========== Daftar KTP ==========\n";
    for (int i = 0; i < jumlahKTP; ++i) {
        printKTP(ktps[i]);
    }
}

// Fungsi untuk mencari KTP berdasarkan nama
int searchByName(KTP ktps[], int jumlahKTP, string nama) {
    for (int i = 0; i < jumlahKTP; ++i) {
        if (ktps[i].nama == nama) {
            return i;
        }
    }
    return -1;  // KTP tidak ditemukan
}

// Fungsi untuk mencari KTP berdasarkan pekerjaan
void displayByPekerjaan(KTP ktps[], int jumlahKTP, string pekerjaan) {
    bool found = false;
    for (int i = 0; i < jumlahKTP; ++i) {
        if (ktps[i].pekerjaan == pekerjaan) {
            printKTP(ktps[i]);
            found = true;
        }
    }
    if (!found) {
        cout << "Tidak ditemukan data KTP dengan pekerjaan " << pekerjaan << ".\n";
    }
}

// Fungsi untuk menghapus data KTP berdasarkan nama
void deleteKTP(KTP ktps[], int &jumlahKTP, string nama) {
    int index = searchByName(ktps, jumlahKTP, nama);
    if (index != -1) {
        for (int i = index; i < jumlahKTP - 1; ++i) {
            ktps[i] = ktps[i + 1];
        }
        jumlahKTP--;
        cout << "Data KTP dengan nama " << nama << " telah dihapus.\n";
    } else {
        cout << "Data KTP dengan nama " << nama << " tidak ditemukan.\n";
    }
}

// Fungsi untuk menghitung jumlah data KTP
int countKTP(int jumlahKTP) {
    return jumlahKTP;
}

// Fungsi untuk memvalidasi input angka
int validasiInput() {
    int pilihan;
    while (true) {
        cin >> pilihan;
        if (cin.fail()) {
            cin.clear(); // clear input error flag
            cin.ignore(10000, '\n'); // discard invalid input
            cout << "Input tidak valid. Silakan coba lagi: ";
        } else {
            break;
        }
    }
    return pilihan;
}

// Fungsi untuk menampilkan menu pilihan
void displayMenu() {
    cout << "\n========== Menu ==========\n";
    cout << "1. Input Data KTP\n";
    cout << "2. Tampilkan Semua Data KTP\n";
    cout << "3. Cari Data KTP Berdasarkan Nama\n";
    cout << "4. Cari Data KTP Berdasarkan Tanggal Lahir\n";
    cout << "5. Urutkan Data Berdasarkan Nama\n";
    cout << "6. Hapus Data Berdasarkan Nama\n";
    cout << "7. Jumlah Data KTP\n";
    cout << "8. Update Alamat KTP\n";
    cout << "9. Update Status Perkawinan KTP\n";
    cout << "10. Tampilkan Data KTP Berdasarkan Pekerjaan\n";
    cout << "11. Update Pekerjaan KTP\n";
    cout << "12. Keluar\n";
    cout << "==========================\n";
    cout << "Pilih Menu (1-12): ";
}

// Fungsi untuk update alamat KTP
void updateAlamat(KTP ktps[], int jumlahKTP, string nama) {
    int index = searchByName(ktps, jumlahKTP, nama);
    if (index != -1) {
        cout << "Masukkan alamat baru untuk " << nama << ": ";
        getline(cin, ktps[index].alamat);
        cout << "Alamat telah berhasil diperbarui.\n";
    } else {
        cout << "Data KTP dengan nama " << nama << " tidak ditemukan.\n";
    }
}

// Fungsi untuk update status perkawinan KTP
void updateStatusPerkawinan(KTP ktps[], int jumlahKTP, string nama) {
    int index = searchByName(ktps, jumlahKTP, nama);
    if (index != -1) {
        cout << "Masukkan status perkawinan baru untuk " << nama << " (Menikah/Belum Menikah): ";
        getline(cin, ktps[index].statusPerkawinan);
        cout << "Status perkawinan telah berhasil diperbarui.\n";
    } else {
        cout << "Data KTP dengan nama " << nama << " tidak ditemukan.\n";
    }
}

// Fungsi untuk update pekerjaan KTP
void updatePekerjaan(KTP ktps[], int jumlahKTP, string nama) {
    int index = searchByName(ktps, jumlahKTP, nama);
    if (index != -1) {
        cout << "Masukkan pekerjaan baru untuk " << nama << ": ";
        getline(cin, ktps[index].pekerjaan);
        cout << "Pekerjaan telah berhasil diperbarui.\n";
    } else {
        cout << "Data KTP dengan nama " << nama << " tidak ditemukan.\n";
    }
}

// Fungsi utama
int main() {
    const int maxKTP = 50;
    KTP ktps[maxKTP];
    int jumlahKTP = 0;
    bool running = true;

    while (running) {
        displayMenu();
        int pilihan = validasiInput();

        switch (pilihan) {
            case 1: {
                if (jumlahKTP < maxKTP) {
                    inputData(ktps[jumlahKTP]);
                    jumlahKTP++;
                } else {
                    cout << "Jumlah data KTP sudah penuh.\n";
                }
                break;
            }
            case 2: {
                printAllKTP(ktps, jumlahKTP);
                break;
            }
            case 3: {
                cout << "Masukkan Nama yang ingin dicari: ";
                string nama;
                cin.ignore();
                getline(cin, nama);
                int index = searchByName(ktps, jumlahKTP, nama);
                if (index != -1) {
                    printKTP(ktps[index]);
                } else {
                    cout << "Data KTP dengan nama " << nama << " tidak ditemukan.\n";
                }
                break;
            }
            case 4: {
                cout << "Masukkan Tanggal Lahir yang ingin dicari (dd-mm-yyyy): ";
                string tanggalLahir;
                cin.ignore();
                getline(cin, tanggalLahir);
                int index = searchByName(ktps, jumlahKTP, tanggalLahir);
                if (index != -1) {
                    printKTP(ktps[index]);
                } else {
                    cout << "Data KTP dengan tanggal lahir " << tanggalLahir << " tidak ditemukan.\n";
                }
                break;
            }
            case 5: {
                sortByName(ktps, jumlahKTP);
                cout << "Data KTP telah diurutkan berdasarkan nama.\n";
                break;
            }
            case 6: {
                cout << "Masukkan Nama yang ingin dihapus: ";
                string nama;
                cin.ignore();
                getline(cin, nama);
                deleteKTP(ktps, jumlahKTP, nama);
                break;
            }
            case 7: {
                cout << "Jumlah data KTP saat ini: " << countKTP(jumlahKTP) << endl;
                break;
            }
            case 8: {
                cout << "Masukkan Nama yang ingin update alamat: ";
                string nama;
                cin.ignore();
                getline(cin, nama);
                updateAlamat(ktps, jumlahKTP, nama);
                break;
            }
            case 9: {
                cout << "Masukkan Nama yang ingin update status perkawinan: ";
                string nama;
                cin.ignore();
                getline(cin, nama);
                updateStatusPerkawinan(ktps, jumlahKTP, nama);
                break;
            }
            case 10: {
                cout << "Masukkan Pekerjaan yang ingin dicari: ";
                string pekerjaan;
                cin.ignore();
                getline(cin, pekerjaan);
                displayByPekerjaan(ktps, jumlahKTP, pekerjaan);
                break;
            }
            case 11: {
                cout << "Masukkan Nama yang ingin update pekerjaan: ";
                string nama;
                cin.ignore();
                getline(cin, nama);
                updatePekerjaan(ktps, jumlahKTP, nama);
                break;
            }
            case 12: {
                running = false;
                cout << "Terima kasih! Program selesai.\n";
                break;
            }
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }
    }

    return 0;
}
