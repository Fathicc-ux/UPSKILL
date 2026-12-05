#include <iostream>
#include "informasi.h"
using namespace std;

void tampilKursusPeserta(address_peserta rootPeserta,address_kursus rootKursus, string idPeserta){
    address_peserta P = rootPeserta;
    while (P != NULL && P->info.id_Peserta != idPeserta) {
        if (idPeserta < P->info.id_Peserta) {
            P = P->left;
        } else {
            P = P->right;
        }
    }
    if (P == NULL) {
        cout << "Peserta tidak ditemukan!" << endl;
    } else {
        address_pendaftaran R = P->firstPendaftaran;
        cout << "Kursus yang diikuti " << P->info.nama << ":" << endl;
        if (R == NULL) {
            cout << "Peserta belum mengikuti kursus." << endl;
        }
        while (R != NULL) {
            address_kursus K = rootKursus;
            while (K != NULL && K->info.id_Kursus != R->info.idKursus) {
                if (R->info.idKursus < K->info.id_Kursus) {
                    K = K->left;
                } else {
                    K = K->right;
                }
            }
            if (K != NULL) {
                cout << "- " << K->info.nama_Kursus << endl;
            }
            R = R->nextPeserta;
        }
     }
}
void tampilPesertaKursus(address_kursus rootKursus, address_peserta rootPeserta, string idKursus){
    address_kursus K = rootKursus;
    while (K != NULL && K->info.id_Kursus != idKursus) {
        if (idKursus < K->info.id_Kursus) {
            K = K->left;
        } else {
            K = K->right;
        }
    }
    if (K == NULL) {
        cout << "Kursus tidak ditemukan!" << endl;
    } else {
        address_pendaftaran R = K->firstPendaftaran;
        cout << "Peserta yang mengikuti "
             << K->info.nama_Kursus << ":" << endl;
        if (R == NULL) {
            cout << "Belum ada peserta yang mengikuti kursus." << endl;
        }
        while (R != NULL) {
            address_peserta P = rootPeserta;
            while (P != NULL && P->info.id_Peserta != R->info.idPeserta) {
                if (R->info.idPeserta < P->info.id_Peserta) {
                    P = P->left;
                } else {
                    P = P->right;
                }
            }
            if (P != NULL) {
                cout << "- " << P->info.nama << endl;
            }
            R = R->nextKursus;
        }
    }
}
void infoJumlahPeserta(address_peserta rootPeserta){
    cout<<"Jumlah Peserta: "<< hitungJumlahPeserta(rootPeserta)<<endl;
}
void infoJumlahKursus(address_kursus rootKursus){
    cout<<"Jumlah Kursus: "<< hitungJumlahKursus(rootKursus)<<endl;
}
void infoJumlahPendaftar(address_kursus rootKursus){
    if (rootKursus != NULL) {
        infoJumlahPendaftar(rootKursus->left);
        int jumlah = 0;
        address_pendaftaran R = rootKursus->firstPendaftaran;
        while (R != NULL) {
            jumlah++;
            R = R->nextKursus;
        }
        cout << "Nama Kursus: " << rootKursus->info.nama_Kursus << endl;
        cout << "Jumlah Pendaftar: " << jumlah << endl;
        cout << "------------------------" << endl;
        infoJumlahPendaftar(rootKursus->right);
    }
}