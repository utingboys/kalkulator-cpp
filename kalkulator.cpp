#include <iostream>
#include <limits>

using namespace std;

void tampilkanMenu() {
    cout << "\n==============================\n";
    cout << "     KALKULATOR SEDERHANA     \n";
    cout << "==============================\n";
    cout << "1. Penjumlahan (+)\n";
    cout << "2. Pengurangan (-)\n";
    cout << "3. Perkalian   (*)\n";
    cout << "4. Pembagian   (/)\n";
    cout << "5. Keluar\n";
    cout << "==============================\n";
    cout << "Pilih operasi (1-5): ";
}

int main() {
    int pilihan;
    double angka1, angka2, hasil;

    do {
        tampilkanMenu();
        if (!(cin >> pilihan)) {
            cout << "Input tidak valid! Masukkan angka 1-5.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (pilihan == 5) {
            cout << "Terima kasih telah menggunakan kalkulator!\n";
            break;
        }

        if (pilihan < 1 || pilihan > 5) {
            cout << "Pilihan tidak tersedia! Silakan pilih 1-5.\n";
            continue;
        }

        cout << "Masukkan angka pertama: ";
        while (!(cin >> angka1)) {
            cout << "Input harus berupa angka! Masukkan angka pertama: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "Masukkan angka kedua  : ";
        while (!(cin >> angka2)) {
            cout << "Input harus berupa angka! Masukkan angka kedua  : ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (pilihan) {
            case 1:
                hasil = angka1 + angka2;
                cout << "Hasil: " << angka1 << " + " << angka2 << " = " << hasil << "\n";
                break;
            case 2:
                hasil = angka1 - angka2;
                cout << "Hasil: " << angka1 << " - " << angka2 << " = " << hasil << "\n";
                break;
            case 3:
                hasil = angka1 * angka2;
                cout << "Hasil: " << angka1 << " * " << angka2 << " = " << hasil << "\n";
                break;
            case 4:
                if (angka2 == 0) {
                    cout << "Error: Tidak bisa membagi dengan nol!\n";
                } else {
                    hasil = angka1 / angka2;
                    cout << "Hasil: " << angka1 << " / " << angka2 << " = " << hasil << "\n";
                }
                break;
        }

    } while (true);

    return 0;
}
