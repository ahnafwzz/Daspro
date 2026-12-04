#include <iostream>
#include <string>
using namespace std;

void deteksiPenyakit(int gejala[]) {
    
    if (gejala[0] == 1 && gejala[1] == 1 && gejala[2] == 0)
        cout << "Penyakit yang terdeteksi: Flu" << endl;
    else if (gejala[0] == 1 && gejala[1] == 1 && gejala[2] == 1)
        cout << "Penyakit yang terdeteksi: Covid-19" << endl;
    else if (gejala[1] == 1 && gejala[2] == 1 && gejala[3] == 0)
        cout << "Penyakit yang terdeteksi: Pilek" << endl;
    else if (gejala[0] == 0 && gejala[1] == 1 && gejala[2] == 1)
        cout << "Penyakit yang terdeteksi: Demam Berdarah" << endl;
    else if (gejala[4] == 1 && gejala[5] == 1 && gejala[6] == 1)
        cout << "Penyakit yang terdeteksi: Malaria" << endl;
    else if (gejala[6] == 1 && gejala[7] == 1 && gejala[8] == 1)
        cout << "Penyakit yang terdeteksi: Asma" << endl;
    else if (gejala[9] == 1 && gejala[5] == 1)
        cout << "Penyakit yang terdeteksi: Tuberkulosis" << endl;
    else if (gejala[0] == 1 && gejala[4] == 1)
        cout << "Penyakit yang terdeteksi: Hipertensi" << endl;
    else if (gejala[3] == 1 && gejala[7] == 1)
        cout << "Penyakit yang terdeteksi: Penyakit Jantung" << endl;
    else if (gejala[8] == 1 && gejala[9] == 0)
        cout << "Penyakit yang terdeteksi: Kanker" << endl;
    else if (gejala[0] == 1 && gejala[1] == 1 && gejala[4] == 1)
        cout << "Penyakit yang terdeteksi: Influenza" << endl;
    else if (gejala[2] == 1 && gejala[5] == 1)
        cout << "Penyakit yang terdeteksi: Meningitis" << endl;
    else if (gejala[0] == 1 && gejala[6] == 1)
        cout << "Penyakit yang terdeteksi: Pneumonia" << endl;
    else if (gejala[7] == 1 && gejala[8] == 1 && gejala[9] == 1)
        cout << "Penyakit yang terdeteksi: Stroke" << endl;
    else if (gejala[4] == 1 && gejala[5] == 1 && gejala[8] == 0)
        cout << "Penyakit yang terdeteksi: Diabetes" << endl;
    else if (gejala[0] == 0 && gejala[1] == 1 && gejala[9] == 1)
        cout << "Penyakit yang terdeteksi: Hipotiroidisme" << endl;
    else if (gejala[3] == 1 && gejala[4] == 1 && gejala[9] == 0)
        cout << "Penyakit yang terdeteksi: Migrain" << endl;
    else if (gejala[2] == 1 && gejala[6] == 1)
        cout << "Penyakit yang terdeteksi: Gastritis" << endl;
    else if (gejala[9] == 1 && gejala[0] == 1 && gejala[4] == 1)
        cout << "Penyakit yang terdeteksi: Penyakit Ginjal" << endl;
    else if (gejala[7] == 1 && gejala[5] == 1)
        cout << "Penyakit yang terdeteksi: Serangan Jantung" << endl;
    else if (gejala[0] == 1 && gejala[4] == 1 && gejala[2] == 1)
        cout << "Penyakit yang terdeteksi: Pneumonia" << endl;
    else if (gejala[1] == 1 && gejala[2] == 1 && gejala[5] == 1)
        cout << "Penyakit yang terdeteksi: Covid-19 (Gejala Parah)" << endl;
    else if (gejala[0] == 1 && gejala[3] == 1 && gejala[6] == 1)
        cout << "Penyakit yang terdeteksi: Stroke" << endl;
    else
        cout << "Gejala yang dimasukkan tidak sesuai dengan database penyakit." << endl;
}

int main() {
    
    string gejalaList[15] = {
        "Demam",
        "Batuk",
        "Sesak Napas",
        "Sakit Kepala",
        "Nyeri Sendi",
        "Mual",
        "Diare",
        "Denyut Jantung Cepat",
        "Sakit Perut",
        "Berat Badan Turun",
        "Kelelahan",
        "Sakit Tenggorokan",
        "Nyeri Dada",
        "Keringat Dingin",
        "Pusing"
    };

    int gejala[15] = {0}; 

    cout << "Pilih 3 gejala yang Anda alami:" << endl;
    for (int i = 0; i < 15; i++) {
        cout << i + 1 << ". " << gejalaList[i] << endl;
    }

    
    int input;
    int count = 0;
    while (count < 3) {
        cout << "Masukkan nomor gejala yang Anda alami (1-15): ";
        cin >> input;
        if (input >= 1 && input <= 15) {
            gejala[input - 1] = 1;  
            count++;
        } else {
            cout << "Nomor gejala tidak valid! Silakan coba lagi." << endl;
        }
    }

    deteksiPenyakit(gejala);

    return 0;
}
