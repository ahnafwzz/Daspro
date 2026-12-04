#include <iostream>

int main() {
    double sisi = 3.0; // Panjang sisi kubus

    double volume = sisi * sisi * sisi;
    double luas_permukaan = 6 * (sisi * sisi);

    std::cout << "Volume Kubus: " << volume << std::endl;
    std::cout << "Luas Permukaan Kubus: " << luas_permukaan << std::endl;

    return 0;
}
