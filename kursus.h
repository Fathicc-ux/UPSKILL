#ifndef KURSUS
#define KURSUS
#include <string>
#include <iostream>
using namespace std;
struct kursus{
    string id_Kursus;
    string nama_Kursus;
    string kategori;
    int durasi;
    int kuota;
};
typedef kursus infotype_kursus;
struct node_kursus;
typedef node_kursus* address_kursus;
struct node_pendaftaran;
typedef node_pendaftaran* address_pendaftaran;
struct node_kursus{
    infotype_kursus info;
    address_kursus left, right;
    address_pendaftaran firstPendaftaran;
};

// Operasi ADT Kursus

void createBST(address_kursus &root);
address_kursus alokasiKursus(infotype_kursus X);
void dealokasiKursus(address_kursus &P);
void tambahKursus(address_kursus &root, infotype_kursus X);
void tampilKursus(address_kursus root);
address_kursus cariKursus(address_kursus root, string idKursus);
void ubahKursus(address_kursus root, string idKursus, infotype_kursus newData);
void hapusKursus(address_kursus &root, string idKursus);
void tampilKategori(address_kursus root, string kategori, bool &ketemu);
int hitungJumlahKursus(address_kursus root);
void fileKursus(address_kursus &root);
#endif
