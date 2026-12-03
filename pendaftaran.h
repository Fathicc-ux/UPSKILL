// MLL
#ifndef MLL_PENDAFTARAN
#define MLL_PENDAFTARAN
#include "peserta.h"
#include "kursus.h"
#include <string>
#include <iostream>
using namespace std;

struct pendaftaran{
   string idPeserta;
   string idKursus;
   string tanggalDaftar;
   string statusDaftar;
};
typedef pendaftaran infotype_pendaftaran;
struct node_pendaftaran;
typedef node_pendaftaran* address_pendaftaran;
typedef address_pendaftaran list_pendaftaran;
struct node_pendaftaran{
    infotype_pendaftaran info;
    address_pendaftaran nextPeserta;
    address_pendaftaran nextKursus;
};

// Operasi ADT MLL Pendaftaran
// void createList(list_pendaftaran &L);
address_pendaftaran alokasiPendaftaran(infotype_pendaftaran X);
void dealokasiPendaftaran(address_pendaftaran &P);
void tambahPendaftaran(address_peserta rootPeserta, address_kursus rootKursus, infotype_pendaftaran X);
void tampilPendaftaran(address_peserta rootPeserta);
bool cekPeserta(address_peserta root, string idPeserta);
bool cekKursus(address_kursus root, string idKursus);
bool cekPendaftaran(address_peserta rootPeserta, string idPeserta, string idKursus);
void cariPendaftaran(address_peserta rootPeserta, string key, string jenis);
void batalPendaftaran(address_peserta rootPeserta, address_kursus rootKursus, string idPeserta, string idKursus);
#endif
