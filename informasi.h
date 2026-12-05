#ifndef INFORMASI_H
#define INFORMASI_H

#include "peserta.h"
#include "kursus.h"
#include "pendaftaran.h"
#include <iostream>
#include <string>
using namespace std;

void tampilKursusPeserta(address_peserta rootPeserta, address_kursus rootKursus, string idPeserta);
void tampilPesertaKursus(address_kursus rootKursus, address_peserta rootPeserta, string idKursus);
void infoJumlahPeserta(address_peserta rootPeserta);
void infoJumlahKursus(address_kursus rootKursus);
void infoJumlahPendaftar(address_kursus rootKursus);
#endif