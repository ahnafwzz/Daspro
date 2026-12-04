// judul : menghitung volume tabung
// D.2.H
#include<iostream>
using namespace std;


//kamus
int jari, tinggi;
const float phi = 3.14;
float vol;


//diskripsi
main(){
    cout << "Masukkan jari-jari tabung: ";
    cin >> jari;
    cout << "Masukkan tinggi tabung : ";
    cin >> tinggi;

    //hitung volume balok
    vol = phi * jari * jari * tinggi;

    cout << "=========================="<<endl;
    cout << "Volume tabung Adalah: "<< vol<<endl;
    cout << "=========================="<<endl;

}

