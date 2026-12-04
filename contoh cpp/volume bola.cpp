#include <iostream>
#include <cmath>

int main() {
    double jari_jari = 2.5; // Jari-jari bola

    double volume = (4.0 / 3.0) * M_PI * pow(jari_jari, 3);
    double luas_permukaan = 4 * M_PI * pow(jari_jari, 2);

    std::cout << "Volume Bola: " << volume << std::endl;
    std::cout << "Luas Permukaan Bola: " << luas_permukaan << std::endl;

    return 0;
}
