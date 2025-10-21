#include <iostream>
#include <cstdlib>   // untuk rand() dan srand()
#include <ctime>     // untuk time()
using namespace std;

int main() {
    // Inisialisasi generator angka acak berdasarkan waktu saat ini
    srand(time(0));

    int angka_ajaib = rand() % 100 + 1; // menghasilkan angka 1–100
    int tebakan;
    int percobaan = 0;

    cout << "=== Permainan Tebak Angka Ajaib ===" << endl;
    cout << "Saya sudah memilih angka antara 1 sampai 100." << endl;
    cout << "Coba tebak angka tersebut!" << endl;

    // Perulangan sampai tebakan benar
    while (true) {
        cout << "\nMasukkan tebakanmu: ";
        cin >> tebakan;
        percobaan++;

        // Percabangan untuk membandingkan tebakan dengan angka acak
        if (tebakan > angka_ajaib) {
            cout << "Terlalu besar! Coba lagi.";
        } else if (tebakan < angka_ajaib) {
            cout << "Terlalu kecil! Coba lagi.";
        } else {
            cout << "\nSelamat! Kamu berhasil menebak angka ajaibnya!" << endl;
            cout << "Jumlah percobaan: " << percobaan << endl;
            break; // keluar dari perulangan jika tebakan benar
        }
    }

    cout << "\nTerima kasih sudah bermain!" << endl;
    return 0;
}
