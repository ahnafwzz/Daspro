// judul : menghitung volume tabung dengan fungsi
// D.2.H
#include<iostream>
using namespace std;


//kamus
int jari, tinggi;
const float phi = 3.14;
float vol;


//prosedur untuk input panjang, tinggi, dan lebar balok
void inputkomponen(){
    cout << "Masukkan jari-jari tabung: ";
    cin >> jari;
    cout << "Masukkan tinggi tabung : ";
    cin >> tinggi;
}


//fungsi untuk menghitung volume tabung dan menampilkan output
void voltabung(){

//hitung volume tabung
    vol = phi * jari * jari * tinggi;

    cout << "=========================="<<endl;
    cout << "Volume tabung Adalah: "<< vol<<endl;
    cout << "=========================="<<endl;
}

//diskripsi
main(){
    inputkomponen();
    voltabung();

}

