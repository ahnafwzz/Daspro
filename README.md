# Dasar Pemrograman (Daspro) — C++

![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?style=flat-square)
![Scope](https://img.shields.io/badge/topics-Logic%2C%20ADT%20%26%20Sorting-0F172A?style=flat-square)
![Course](https://img.shields.io/badge/course-Dasar%20Pemrograman-10B981?style=flat-square)

> Arsip latihan, notasi algoritma, studi kasus, dan tugas praktikum mata kuliah Dasar Pemrograman menggunakan bahasa C++.

Repositori ini berisi kumpulan program berbasis konsol (CLI) beserta dokumen notasi algoritmanya (`.txt`), disusun per topik mulai dari percabangan, perulangan, perhitungan geometri, tipe data abstrak (ADT), hingga studi kasus menu dan *sorting* data.

---

## Struktur Folder

| Folder | Topik / Isi Utama |
| :--- | :--- |
| `Tugas if, depend on/` | Logika percabangan: perbandingan bilangan, ganjil/genap & prima, urutan 3 bilangan, input berbasis NIM/kode |
| `tugas loop/` | Perulangan (`for`/`while`): status segitiga, ranking 3 bilangan, input nama $N$ kali, validasi `y/n`, beserta notasi |
| `Deret/` | Pembentukan deret bilangan, tumpukan deret, dan pengurutan 5 bilangan |
| `contoh cpp/` | Latihan perhitungan geometri: volume & selimut balok, tabung, bola, kubus, dan kardus |
| `Project Kardus/` | Studi kasus perhitungan dimensi, volume, dan selimut kardus/balok |
| `Perjalanan Kereta/` | Kalkulasi durasi dan waktu tempuh perjalanan kereta beserta catatan rumus |
| `Gejala/` | Program identifikasi sederhana berbasis kondisi gejala penyakit |
| `ADT/` | Pemodelan data identitas (*Abstract Data Type*): KTP, Paspor, dan SIM beserta notasi |
| `Sorting KTP/` | Implementasi pengurutan (*sorting*) data KTP beserta variasi antarmuka menunya |
| `Project Warmindo/` | Studi kasus aplikasi menu/kasir Warmindo (versi dasar, hitung harga, dan versi final) |

---

## Cara Menjalankan

1. Pastikan compiler C++ (`g++` / MinGW) sudah terpasang.
2. Clone repositori ini:
   ```bash
   git clone [https://github.com/ahnafwzz/Daspro.git](https://github.com/ahnafwzz/Daspro.git)
   cd Daspro
3. Compile dan jalankan file .cpp yang diinginkan (gunakan tanda kutip jika nama file mengandung spasi):
   ```bash
   cd "Project Warmindo"
   g++ "MenuWarmindoFix.cpp" -o program
   ./program