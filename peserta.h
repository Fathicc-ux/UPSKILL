#ifndef PESERTA_H
#define PESERTA_H


#include <iostream>
#include <string>
using namespace std;
struct peserta{
    string id_Peserta;
    string nama;
    string username;
    string email;
    string prodi;
};
typedef peserta infotype_peserta;
struct node_peserta;
typedef node_peserta* address_peserta;
struct node_pendaftaran;
typedef node_pendaftaran* address_pendaftaran;
struct node_peserta{
    infotype_peserta info;
    address_peserta left, right;
    address_pendaftaran firstPendaftaran;
};

// Operasi ADT Peserta
void createBST(address_peserta &root);
address_peserta alokasiPeserta(infotype_peserta X);
void dealokasiPeserta(address_peserta &P);
void tambahPeserta(address_peserta &root, infotype_peserta X);
void tampilPeserta(address_peserta root);
void cariPeserta(address_peserta root, string cari, string jenis, bool &ketemu);
void ubahPeserta(address_peserta root, string idPeserta, infotype_peserta newData);
void hapusPeserta(address_peserta &root, string idPeserta);
int hitungJumlahPeserta(address_peserta root);
void dataPeserta(address_peserta &root);
void filePeserta(address_peserta &root);
#endif
