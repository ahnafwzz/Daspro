// judul : menghitung volume balok dengan fungsi
// D.2.H
#include<iostream>
using namespace std;


//kamus
int p,l,t;
float vol;

//fungsi untuk input panjang, tinggi, dan lebar balok
void inputkomponen(){
    cout << "Masukkan Panjang balok: ";
    cin >> p;
    cout << "Masukkan lebar balok: ";
    cin >> l;
    cout << "Masukkan tinggi balok: ";
    cin >> t;
}


//fungsi untuk menghitung volume balok dan menampilkan output
void volbal(){

//hitung volume balok
    vol = p*l*t;

    cout << "=========================="<<endl;
    cout << "Volume Balok Adalah: "<< vol<<endl;
    cout << "=========================="<<endl;
}


//diskripsi
main(){

inputkomponen();
volbal();

}

