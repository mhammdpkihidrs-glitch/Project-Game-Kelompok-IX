#ifndef FITUR_H
#define FITUR_H

#include <iostream>
#include <string>
using namespace std;

void bersihkanLayar() {
    cout << string(50, '\n');
}

bool sudahPernahDitebak(char tebakan, string hurufTertebak) {
    for (int i = 0; i < hurufTertebak.length(); i++) {
        if (hurufTertebak[i] == tebakan) {
            return true;
        }
    }
    return false;
}

bool cekHurufAdaDiKata(char tebakan, string kata) {
    for (int i = 0; i < kata.length(); i++) {
        if (kata[i] == tebakan) {
            return true;
        }
    }
    return false;
}

#endif