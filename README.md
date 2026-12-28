# Kalkulator CLI C++

Program kalkulator interaktif berbasis terminal (*Command-Line Interface*) menggunakan bahasa **C++** dengan validasi input pengguna dan pengamanan pembagian dengan nol.

## Fitur Utama
- Operasi Penjumlahan (`+`), Pengurangan (`-`), Perkalian (`*`), dan Pembagian (`/`).
- Validasi input otomatis menggunakan `std::numeric_limits` agar program tidak berhenti mendadak saat menerima input non-angka.
- Pengecekan pembagian dengan nol (*division by zero protection*).

## Cara Kompilasi & Menjalankan
```bash
g++ -Wall -Wextra kalkulator.cpp -o kalkulator
./kalkulator
```

## Pembuat
**Muhamad Irpan Perdiansah** — Rekayasa Industri
