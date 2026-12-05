#include <iostream>
using namespace std;
#include "peserta.h"
#include "kursus.h"
#include "pendaftaran.h"
#include "informasi.h"
using namespace std;

int main() {

    address_peserta rootPeserta;
    address_kursus rootKursus;

    createBST(rootPeserta);
    createBST(rootKursus);

    int pilihan;

    do {
        cout << " ";
        cout << "==================================" << endl;
        cout << "          UPSKILL SYSTEM          " << endl;
        cout << "==================================" << endl;
        cout << "1. Kelola Peserta" << endl;
        cout << "2. Kelola Kursus" << endl;
        cout << "3. Kelola Pendaftaran" << endl;
        cout << "4. Informasi" << endl;
        cout << "5. Keluar" << endl;
        cout << "==================================" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "KELOLA PESERTA" << endl;
        } 
        else if (pilihan == 2) {
            cout << "KELOLA KURSUS" << endl;
        } 
        else if (pilihan == 3) {
            cout << "KELOLA PENDAFTARAN" << endl;
        } 
        else if (pilihan == 4) {
            cout << "INFORMASI" << endl;
        } 
        else if (pilihan == 5) {
            cout << "\nSelesai" << endl;
        } 
        else {
            cout << "\nPilihan tidak tersedia!" << endl;
        }
    } while (pilihan != 5);
    return 0;
}