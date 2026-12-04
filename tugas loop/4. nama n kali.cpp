#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama_lengkap;
    int N;

    cout << "Masukkan nama lengkap: ";
    getline(cin, nama_lengkap);
    cout << "Masukkan jumlah pengulangan: ";
    cin >> N;

    for (int i = 0; i < N; i++) {
        cout << nama_lengkap << endl;
    }

    return 0;
}
