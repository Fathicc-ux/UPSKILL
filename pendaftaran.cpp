#include <iostream>
#include "pendaftaran.h"
using namespace std;

address_pendaftaran alokasiPendaftaran(infotype_pendaftaran X){
    address_pendaftaran P = new node_pendaftaran;
    P->info = X;
    P->nextPeserta = NULL;
    P->nextKursus = NULL;

    return P;
}
void dealokasiPendaftaran(address_pendaftaran &P){
    delete P;
    P =NULL;
}
void tambahPendaftaran(address_peserta rootPeserta, address_kursus rootKursus, infotype_pendaftaran X){
    address_peserta P;
    address_kursus K;
    address_pendaftaran R;

    if(cekPeserta(rootPeserta, X.idPeserta) == false){
        cout << "Peserta tidak ditemukan!" << endl;
    }
    else if(cekKursus(rootKursus, X.idKursus) == false){
        cout << "Kursus tidak ditemukan!" << endl;
    }
    else if(cekPendaftaran(rootPeserta, X.idPeserta, X.idKursus) == true){
        cout << "Peserta sudah terdaftar!" << endl;
    }
    else{
        P = rootPeserta;
        while(P != NULL && P->info.id_Peserta != X.idPeserta){
            if(X.idPeserta < P->info.id_Peserta){
                P = P->left;
            }else{
                P = P->right;
            }
        }
        K = rootKursus;
        while(K != NULL && K->info.id_Kursus != X.idKursus){
            if(X.idKursus < K->info.id_Kursus){
                K = K->left;
            }else{
                K = K->right;
            }
        }
        R = alokasiPendaftaran(X);
        R->nextPeserta = P->firstPendaftaran;
        P->firstPendaftaran = R;
        R->nextKursus = K->firstPendaftaran;
        K->firstPendaftaran = R;

        cout << "Pendaftaran berhasil ditambahkan!" << endl;
    }
}
void tampilPendaftaran(address_peserta rootPeserta){
    address_pendaftaran R;
    if(rootPeserta == NULL){
        cout<<"Belum ada data peserta!"<<endl;
    }else{
        if(rootPeserta->left != NULL){
            tampilPendaftaran(rootPeserta->left);
        }
    }
    R = rootPeserta->firstPendaftaran;
    while(R != NULL){
        cout<<"ID Peserta: "<<R->info.idPeserta<<endl;
        cout<<"ID Kursus: "<<R->info.idKursus<<endl;
        cout<<"Tanggal daftar: "<<R->info.tanggalDaftar<<endl;
        cout<<"Status daftar: "<<R->info.statusDaftar<<endl;
        cout<<"-----------------------------"<<endl;
        R = R->nextPeserta;
    }
    if (rootPeserta->right != NULL){
        tampilPendaftaran(rootPeserta->right);
    }
}
bool cekPeserta(address_peserta root, string idPeserta){
    address_peserta P;
    bool ketemu = false;
    P = root;
    while (P != NULL && ketemu == false){
        if(P->info.id_Peserta == idPeserta){
            ketemu = true;
        }else if(idPeserta < P->info.id_Peserta){
            P = P->left;
        }else{
            P = P->right;
        }
    }
    return ketemu;
}
bool cekKursus(address_kursus root, string idKursus){
    address_kursus K;
    bool ketemu = false;
    K = root;
    while (K != NULL && ketemu == false){
        if(K->info.id_Kursus == idKursus){
            ketemu = true;
        }else if(idKursus < K->info.id_Kursus){
            K = K->left;
        }else{
            K = K->right;
        }
    }
    return ketemu;
}
bool cekPendaftaran(address_peserta rootPeserta, string idPeserta, string idKursus){
    address_pendaftaran R;
    address_peserta P;
    bool ketemu = false;
    P = rootPeserta;
    while(P != NULL  && P->info.id_Peserta != idPeserta){
        if(idPeserta < P->info.id_Peserta){
             P = P->left;
        }else{
            P = P->right;
        }
    }
    if (P != NULL){
        R = P->firstPendaftaran;
        while (R != NULL && ketemu == false){
            if(R->info.idPeserta == idPeserta && R->info.idKursus == idKursus){
                ketemu = true;
            }else{
                R = R->nextPeserta;
            }
        }
    }
    return ketemu;
}
void cariPendaftaran(address_peserta rootPeserta, string key, string jenis){
    address_pendaftaran R;
    bool ketemu = false;

    if (rootPeserta == NULL) {
        cout << "Data peserta belum tersedia!" << endl;
    } else {
        if (rootPeserta->left != NULL) {
            cariPendaftaran(rootPeserta->left, key, jenis);
        }

        R = rootPeserta->firstPendaftaran;
        while (R != NULL) {
            if (jenis == "peserta") {
                if (R->info.idPeserta == key) {
                    cout << "ID Peserta     : " << R->info.idPeserta << endl;
                      cout << "ID Kursus      : " << R->info.idKursus << endl;
                    cout << "Tanggal daftar : " << R->info.tanggalDaftar << endl;
                    cout << "Status daftar        : " << R->info.statusDaftar << endl;
                    cout << "-----------------------------" << endl;
                    ketemu = true;
                }
            } else if (jenis == "kursus") {
                if (R->info.idKursus == key) {
                    cout << "ID Peserta     : " << R->info.idPeserta << endl;
                    cout << "ID Kursus      : " << R->info.idKursus << endl;
                    cout << "Tanggal Daftar : " << R->info.tanggalDaftar << endl;
                    cout << "Status         : " << R->info.statusDaftar << endl;
                    cout << "-----------------------------" << endl;
                    ketemu = true;
                }
            }
            R = R->nextPeserta;
        }
        if (rootPeserta->right != NULL) {
            cariPendaftaran(rootPeserta->right, key, jenis);
        }
    }
}
void batalPendaftaran(address_peserta rootPeserta, address_kursus rootKursus, string idPeserta, string idKursus){
    address_peserta P;
    address_kursus K;
    address_pendaftaran R, prev;
    P = rootPeserta;
    while (P != NULL && P->info.id_Peserta != idPeserta) {
        if (idPeserta < P->info.id_Peserta) {
            P = P->left;
        } else {
            P = P->right;
        }
    }
    K = rootKursus;
    while (K != NULL && K->info.id_Kursus != idKursus) {
        if (idKursus < K->info.id_Kursus) {
            K = K->left;
        } else {
            K = K->right;
        }
    }
    if (P == NULL) {
        cout << "Peserta tidak ditemukan!" << endl;
    } else if (K == NULL) {
        cout << "Kursus tidak ditemukan!" << endl;
    } else {
        R = P->firstPendaftaran;
        prev = NULL;
        while (R != NULL &&
               !(R->info.idPeserta == idPeserta &&
                 R->info.idKursus == idKursus)) {
            prev = R;
            R = R->nextPeserta;
        }
        if (R == NULL) {
            cout << "Pendaftaran tidak ditemukan!" << endl;
        } else {
            if (prev == NULL) {
                P->firstPendaftaran = R->nextPeserta;
            } else {
                prev->nextPeserta = R->nextPeserta;
            }
            address_pendaftaran Q = K->firstPendaftaran;
            address_pendaftaran prevK = NULL;
            while (Q != NULL && Q != R) {
                prevK = Q;
                Q = Q->nextKursus;
            }
            if (Q != NULL) {
                if (prevK == NULL) {
                    K->firstPendaftaran = Q->nextKursus;
                } else {
                    prevK->nextKursus = Q->nextKursus;
                }
            }
            dealokasiPendaftaran(R);
            cout << "Pendaftaran berhasil dibatalkan!" << endl;
        }
    }
}