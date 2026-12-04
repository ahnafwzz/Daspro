// bilangan ganjil genap dan bilangan prima
#include <iostream>
using namespace std;

bool is_prime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int x;
    cout << "Masukkan sebuah bilangan (-100 < x < 100): ";
    cin >> x;

    string output;

    if (x == 0) {
        output = "0";
    } else if (x < 0) {
        output = (x % 2 == 0) ? "negatif genap" : "negatif ganjil";
    } else {
        output = (x % 2 == 0) ? "positif genap" : "positif ganjil";
    }

    if (is_prime(x)) {
        output += " dan bilangan prima";
    }

    cout << output << endl;
    return 0;
}
