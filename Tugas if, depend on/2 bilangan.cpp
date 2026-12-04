// mencari 2 bilangan, terbesar dan terkecil
#include <iostream>
using namespace std;

int main(){
    int bil1, bil2;
    cout << "Masukkan bilangan 1: ";
    cin >> bil1;
    cout << "Masukkan bilangan 2: ";
    cin >> bil2;

    if (bil1 > bil2){
        cout << "Terbesar: " << bil1 << ", Terkecil: " << bil2 << endl
            ;
    } else {
        cout << "Terbesar: " << bil2 << ", Terkecil: " << bil1 << endl
            ;
    }
    return 0;
}
