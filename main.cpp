#include <iostream>
#include <string>

#include "tampilan.h"
#include "logika.h"

using namespace std;

int main() {
    string klue, kata;
    int nyawa = 5;

    tampilkanHeader();
    cout << "=== INPUT PEMAIN A ===" << endl;
    cout << "Masukkan Klue        : ";
    getline(cin, klue);
    cout << "Masukkan Kata Rahasia: ";
    getline(cin, kata);

    for (int i = 0; i < kata.length(); i++) {
        kata[i] = toupper(kata[i]);
    }

    bersihkanLayar();

    string hurufTertebak = "";
    char tebakan;

    tampilkanHeader();
    cout << "KLUE: " << klue << endl;

    while (nyawa > 0) {
        cout << "\nSisa Nyawa: " << nyawa << endl;
        cout << "Kata      : ";
        tampilkanKata(kata, hurufTertebak);

        bool menang = true;
        for (int i = 0; i < kata.length(); i++) {
            if (kata[i] == ' ' || i == 0 || (i > 0 && kata[i - 1] == ' ')) {
                continue;
            }

            if (!sudahPernahDitebak(kata[i], hurufTertebak)) {
                menang = false;
                break;
            }
        }

        if (menang) {
            cout << "\nSelamat! Pemain B berhasil menebak katanya: " << kata << endl;
            return 0;
        }

        cout << "Tebak 1 huruf: ";
        cin >> tebakan;
        tebakan = toupper(tebakan);

        if (sudahPernahDitebak(tebakan, hurufTertebak)) {
            cout << "-> Huruf '" << tebakan << "' sudah pernah ditebak! Coba huruf lain.\n";
            continue;
        }

        hurufTertebak += tebakan;

        if (!cekHurufAdaDiKata(tebakan, kata)) {
            nyawa--;
            cout << "-> Salah! Huruf '" << tebakan << "' tidak ada di kata rahasia.\n";
        }
    }

    cout << "\n=================================\n";
    cout << "GAME OVER! Pemain B kehabisan nyawa.\n";
    cout << "Kata rahasianya adalah: " << kata << endl;
    cout << "=================================\n";

    return 0;
}
