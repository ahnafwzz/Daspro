#include <iostream>

int main() {
    double panjang = 5.0; // Panjang balok
    double lebar = 3.0;   // Lebar balok
    double tinggi = 4.0;  // Tinggi balok

    double volume = panjang * lebar * tinggi;
    double luas_permukaan = 2 * (panjang * lebar + panjang * tinggi + lebar * tinggi);

    std::cout << "Volume Balok: " << volume << std::endl;
    std::cout << "Luas Permukaan Balok: " << luas_permukaan << std::endl;

    return 0;
}
