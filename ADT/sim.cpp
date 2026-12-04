#include <iostream>
#include <string>
#include <cstdlib>  // Untuk fungsi rand() dan srand()
#include <ctime>    // Untuk fungsi time()
using namespace std;

// Struktur untuk menyimpan data SIM
struct SIM {
    string tipeSIM;        
    string noSIM;          
    string nama;           
    string tempatLahir;    
    string tanggalLahir;   
    string golonganDarah;  
    string jenisKelamin;   
    string alamat;         
    string pekerjaan;      
    string namaPolda;      
};

string generateNoSIM() {
    string noSIM = "";
    for (int i = 0; i < 4; ++i) {
        noSIM += to_string(rand() % 10);  
    }
    noSIM += "-";
    for (int i = 0; i < 4; ++i) {
        noSIM += to_string(rand() % 10);  
    }
    noSIM += "-";
    for (int i = 0; i < 6; ++i) {
        noSIM += to_string(rand() % 10);  
    }
    return noSIM;
}

void inputSIMData(SIM &sim) {
    cout << "Masukkan Tipe SIM (A, B, C, dll): ";
    cin >> sim.tipeSIM;
    sim.noSIM = generateNoSIM();  
    cin.ignore(); 

    cout << "Masukkan Nama: ";
    getline(cin, sim.nama);
    cout << "Masukkan Tempat Lahir: ";
    getline(cin, sim.tempatLahir);
    cout << "Masukkan Tanggal Lahir (DD-MM-YYYY): ";
    getline(cin, sim.tanggalLahir);
    cout << "Masukkan Golongan Darah (A, B, AB, O): ";
    getline(cin, sim.golonganDarah);
    cout << "Masukkan Jenis Kelamin (Pria / Wanita): ";
    getline(cin, sim.jenisKelamin);
    cout << "Masukkan Alamat: ";
    getline(cin, sim.alamat);
    cout << "Masukkan Pekerjaan: ";
    getline(cin, sim.pekerjaan);
    cout << "Masukkan Nama Polda: ";
    getline(cin, sim.namaPolda);
}

void displaySIMData(const SIM &sim) {
    cout << "\n========== Data Surat Izin Mengemudi ==========\n";
    cout << "Tipe SIM       : " << sim.tipeSIM << endl;
    cout << "Nomor SIM      : " << sim.noSIM << endl;
    cout << "Nama           : " << sim.nama << endl;
    cout << "Tempat Lahir   : " << sim.tempatLahir << endl;
    cout << "Tanggal Lahir  : " << sim.tanggalLahir << endl;
    cout << "Golongan Darah : " << sim.golonganDarah << endl;
    cout << "Jenis Kelamin  : " << sim.jenisKelamin << endl;
    cout << "Alamat         : " << sim.alamat << endl;
    cout << "Pekerjaan      : " << sim.pekerjaan << endl;
    cout << "Nama Polda     : " << sim.namaPolda << endl;
}

int main() {
    srand(time(0));  

    SIM sim;  

    inputSIMData(sim);

    displaySIMData(sim);

    return 0;
}

