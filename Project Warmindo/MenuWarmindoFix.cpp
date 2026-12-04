//Judul : Warmindo
#include <iostream>
using namespace std;

// Kamus :
string makanan[] = {"Ayam Bali Crispy", "Nasi Goreng", "Magelangan", "Nasi Omelet"};
string minuman[] = {"Es Teh", "Es Teh Tarik", "Es Jeruk", "Good Day"};
string cemilan[] = {"Krupuk", "Tahu Tempe", "Gorengan"};

int hargaMakanan[] = {15000, 12000, 14000, 13000};
int hargaMinuman[] = {3000, 5000, 6000, 5000};
int hargaCemilan[] = {1000, 5000, 2000};

// Menyimpan pesanan dengan struktur stack
#define MAX 10
struct Stack {
    string items[MAX];
    int top = -1;

    void push(string item) {
        if (top >= (MAX - 1)) {
            cout << "Stack penuh, tidak bisa menambahkan pesanan!" << endl;
        } else {
            items[++top] = item;
        }
    }

    string pop() {
        if (top == -1) {
            return "Stack kosong!";
        } else {
            return items[top--];
        }
    }

    bool isEmpty() {
        return (top == -1);
    }
};

// Fungsi untuk menampilkan menu berdasarkan kategori
void tampilkanMenu(int kategori) {
    if (kategori == 1) {  
        cout << "\n----- Menu Makanan -----\n";
        for (int i = 0; i < 4; i++) {
            cout << i + 1 << ". " << makanan[i] << " Rp " << hargaMakanan[i] << endl;
        }
    } else if (kategori == 2) {  
        cout << "\n----- Menu Minuman -----\n";
        for (int i = 0; i < 4; i++) {
            cout << i + 1 << ". " << minuman[i] << " Rp " << hargaMinuman[i] << endl;
        }
    } else if (kategori == 3) {  
        cout << "\n----- Menu Cemilan -----\n";
        for (int i = 0; i < 3; i++) {
            cout << i + 1 << ". " << cemilan[i] << " Rp " << hargaCemilan[i] << endl;
        }
    }
}

// Fungsi untuk menghitung harga total
int hitungHarga(int kategori, int pilihan, int jumlah) {
    if (kategori == 1) {
        return hargaMakanan[pilihan - 1] * jumlah;
    } else if (kategori == 2) {
        return hargaMinuman[pilihan - 1] * jumlah;
    } else if (kategori == 3) {
        return hargaCemilan[pilihan - 1] * jumlah;
    }
    return 0;
}

// menghitung pajak
double hitungPajak(double total) {
    return total * 0.10; // Pajak 10%
}

//fungsi main (utama)
int main() {
    Stack pesanan;
    int pilihanKategori, pilihanMenu, jumlah;
    double totalHarga = 0;
    double pajak = 0, hargaAkhir = 0;

    while (true) {
        cout << "\n----- Warmindo -----\n";
        cout << "1. Tampilkan Menu\n";
        cout << "2. Bayar Pesanan\n";
        cout << "Pilih menu: " ;
        cin >> pilihanKategori;

        cout << endl;

        if (pilihanKategori == 1) {
            cout << "Pilih kategori menu\n";
            cout << "1. Makanan\n";
            cout << "2. Minuman\n";
            cout << "3. Cemilan\n";
            cout << "Pilih kategori: ";
            cin >> pilihanKategori;

            bool selesai = false;
            while (!selesai) {
                tampilkanMenu(pilihanKategori);

                cout << "0. Selesai\n";
                cout << "Pilih menu yang ingin dipesan : ";
                cin >> pilihanMenu;

                if (pilihanMenu == 0) {
                    selesai = true;  // Keluar dari loop jika memilih 0 (selesai memesan)
                } else if ((pilihanKategori == 1 && pilihanMenu >= 1 && pilihanMenu <= 4) || 
                           (pilihanKategori == 2 && pilihanMenu >= 1 && pilihanMenu <= 4) || 
                           (pilihanKategori == 3 && pilihanMenu >= 1 && pilihanMenu <= 3)) {
                    cout << "Masukkan jumlah: ";
                    cin >> jumlah;
                    // Hitung harga dan tambahkan ke totalHarga
                    totalHarga += hitungHarga(pilihanKategori, pilihanMenu, jumlah);
                    string menu = "";
                    if (pilihanKategori == 1) menu = makanan[pilihanMenu - 1];
                    else if (pilihanKategori == 2) menu = minuman[pilihanMenu - 1];
                    else if (pilihanKategori == 3) menu = cemilan[pilihanMenu - 1];

                    pesanan.push(menu + " x" + to_string(jumlah));
                } else {
                    cout << "Pilihan tidak valid! Silakan coba lagi.\n";
                }
            }
        } else if (pilihanKategori == 2) {
            // Menampilkan pesanan
            cout << "\n=========================Daftar Pesanan=========================\n" << endl;
            
            int i = 1;
            while (!pesanan.isEmpty()) {
                cout << i++ << ". " << pesanan.pop() << endl;
            }
          
            cout << "\nTotal harga: Rp " << totalHarga << endl;

            // Menghitung pajak
            pajak = hitungPajak(totalHarga);
            hargaAkhir = totalHarga + pajak;

            cout << "Pajak: Rp " << pajak << endl;
            cout << "Total akhir setelah pajak: Rp " << hargaAkhir << endl;

            cout << "\nMasukkan jumlah uang untuk bayar: Rp ";
            double bayar;
            cin >> bayar;

            if (bayar >= hargaAkhir) {
                cout << "Kembalian: Rp " << bayar - hargaAkhir << endl;
                cout << "Terima kasih telah datang, semoga puas dengan pelayanan kami!" << endl;
                cout << "=================================================================" << endl;
                break; // Keluar dari program setelah pembayaran selesai
            } else {
                cout << "Uang tidak cukup, silakan coba lagi!" << endl;
            }
        } else {
            cout << "Pilihan tidak valid! Silakan coba lagi." << endl;
        }
    }

    return 0;
}
