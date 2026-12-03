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
struct node_kursus{
    infotype_kursus info;
    address_kursus left, right;
};

// Operasi ADT Kursus

void createBST(address_kursus &root);
address_kursus alokasiKursus(infotype_kursus X);
void dealokasiKursus(address_kursus &P);

void insertKursus(BSTKursus &tree, addressKursus K);
addressKursus searchKursus(BSTKursus tree, string id);
void deleteKursus(BSTKursus &tree, string id);
void updateKursus(BSTKursus &tree, string id);
void viewKursus(BSTKursus tree);

#endif
