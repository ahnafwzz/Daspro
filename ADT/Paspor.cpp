#include <iostream>
#include <string>

using namespace std;

struct Paspor {
    string jenisType = "P";
    string kodeNegara = "IDN";
    string nomorPaspor;
    string namaLengkap;
    string kelamin;
    string kewarganegaraan;
    string tanggalLahir;
    string tempatLahir;
    string tanggalPembuatan;
    string berlakuHingga;
    string regNo;
    string kantorPenerbit = "Imigrasi";
};

string generateNomorPaspor() {
    string nomorPaspor = "P";
    for (int i = 0; i < 8; i++) {
        nomorPaspor += to_string(rand() % 10);
    }
    return nomorPaspor;
}

string generateRegNo() {
    string regNo = "";
    for (int i = 0; i < 6; i++) {
        regNo += to_string(rand() % 10);
    }
    return regNo;
}

string addYearsToDate(const string& date, int years) {
    int day, month, year;
    
    day = stoi(date.substr(0, 2));
    month = stoi(date.substr(3, 2));
    year = stoi(date.substr(6, 4));

    year += years;

    string newDate = (day < 10 ? "0" : "") + to_string(day) + "-" +
                     (month < 10 ? "0" : "") + to_string(month) + "-" +
                     to_string(year);

    return newDate;
}

void inputDataPaspor(Paspor &paspor) {
    cout << "Masukkan Nama Lengkap: ";
    getline(cin, paspor.namaLengkap);
    cout << "Masukkan Jenis Kelamin (Laki-laki/Perempuan): ";
    getline(cin, paspor.kelamin);
    cout << "Masukkan Kewarganegaraan: ";
    getline(cin, paspor.kewarganegaraan);
    cout << "Masukkan Tanggal Lahir (DD-MM-YYYY): ";
    getline(cin, paspor.tanggalLahir);
    cout << "Masukkan Tempat Lahir: ";
    getline(cin, paspor.tempatLahir);

    cout << "Masukkan Tanggal Pembuatan Paspor (DD-MM-YYYY): ";
    getline(cin, paspor.tanggalPembuatan);

    paspor.nomorPaspor = generateNomorPaspor();
    paspor.regNo = generateRegNo();
}

void tampilkanDataPaspor(const Paspor &paspor) {
    cout << "\n===== Data Paspor Indonesia =====" << endl;
    cout << "Jenis Paspor       : " << paspor.jenisType << endl;
    cout << "Kode Negara        : " << paspor.kodeNegara << endl;
    cout << "Nomor Paspor       : " << paspor.nomorPaspor << endl;
    cout << "Nama Lengkap       : " << paspor.namaLengkap << endl;
    cout << "Jenis Kelamin      : " << paspor.kelamin << endl;
    cout << "Kewarganegaraan    : " << paspor.kewarganegaraan << endl;
    cout << "Tanggal Lahir      : " << paspor.tanggalLahir << endl;
    cout << "Tempat Lahir       : " << paspor.tempatLahir << endl;
    cout << "Tanggal Pembuatan  : " << paspor.tanggalPembuatan << endl;
    cout << "Berlaku Hingga     : " << paspor.berlakuHingga << endl;
    cout << "Nomor Registrasi   : " << paspor.regNo << endl;
    cout << "Kantor Penerbit    : " << paspor.kantorPenerbit << endl;
}

int main() {
    Paspor paspor;

    inputDataPaspor(paspor);

    paspor.berlakuHingga = addYearsToDate(paspor.tanggalPembuatan, 10);

    tampilkanDataPaspor(paspor);

    return 0;
}

