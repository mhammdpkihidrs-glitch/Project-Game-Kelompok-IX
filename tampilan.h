#ifndef TAMPILAN_H
#define TAMPILAN_H

#include <iostream>
#include <string>
using namespace std;

void tampilkanHeader() {
    cout << "=================================\n";
    cout << "      GAME TEBAK KATA D3MI       \n";
    cout << "=================================\n";
}

void tampilkanKata(string kata, string hurufTertebak) {
    for (int i = 0; i < kata.length(); i++) {
        if (kata[i] == ' ') {
            cout << "  ";
        } 
        else if (i == 0 || (i > 0 && kata[i - 1] == ' ')) {
            cout << kata[i] << " ";
        } 
        else {
            bool ada = false;
            for (int j = 0; j < hurufTertebak.length(); j++) {
                if (kata[i] == hurufTertebak[j]) {
                    ada = true;
                    break;
                }
            }

            if (ada) {
                cout << kata[i] << " ";
            } else {
                cout << "_ ";
            }
        }
    }
    cout << endl;
}

#endif