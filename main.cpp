#include <iostream>
#include <string>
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
    filePeserta(rootPeserta);
    fileKursus(rootKursus);
    string pilihan;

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

        if (pilihan == "1") {

            string pilihanPeserta;

            do {
                cout << "\n";
                cout << "==================================" << endl;
                cout << "         KELOLA PESERTA           " << endl;
                cout << "==================================" << endl;
                cout << "1. Tambah Peserta" << endl;
                cout << "2. Tampilkan Peserta" << endl;
                cout << "3. Cari Peserta" << endl;
                cout << "4. Ubah Peserta" << endl;
                cout << "5. Hapus Peserta" << endl;
                cout << "6. Kembali" << endl;
                cout << "==================================" << endl;
                cout << "Pilih menu: ";
                cin >> pilihanPeserta;

                if (pilihanPeserta == "1") {
                    infotype_peserta X;
                    cout << "\n=== TAMBAH PESERTA ===" << endl;

                    cout << "ID Peserta : ";
                    cin >> X.id_Peserta;

                    cout << "Nama       : ";
                    cin.ignore();
                    getline(cin, X.nama);

                    cout << "Username   : ";
                    cin >> X.username;

                    cout << "Email      : ";
                    cin >> X.email;

                    cout << "Prodi      : ";
                    cin.ignore();
                    getline(cin, X.prodi);
                    tambahPeserta(rootPeserta, X);
                }else if (pilihanPeserta == "2") {
                    cout << "\n=== TAMPILKAN PESERTA ===" << endl;
                    if (rootPeserta == NULL){
                        cout<<"Belum ada peserta"<<endl;
                    }else{
                    tampilPeserta(rootPeserta);
                    }
                }else if (pilihanPeserta == "3") {
                    cout << "\n=== CARI PESERTA ===" << endl;

                    string cari, jenis;
                    bool ketemu = false;

                    cout << "Cari berdasarkan (ID/Nama): ";
                    cin >> jenis;
                    cout << "Masukkan kata kunci: ";
                    cin.ignore();
                    getline(cin, cari);

                    cariPeserta(rootPeserta, cari, jenis, ketemu);
                    if(ketemu == false){
                        cout << "Peserta tidak ditemukan." << endl;
                    }
                }else if (pilihanPeserta == "4") {
                    cout << "\n=== UBAH PESERTA ===" << endl;
                    string idPeserta;
                    infotype_peserta newData;
                    cout << "Masukkan ID Peserta: ";
                    cin >> idPeserta;

                    cout << "\nMasukkan Data Baru" << endl;

                    cout << "Nama     : ";
                    cin.ignore();
                    getline(cin, newData.nama);

                    cout << "Username : ";
                    cin >> newData.username;

                    cout << "Email    : ";
                    cin >> newData.email;

                    cout << "Prodi    : ";
                    cin.ignore();
                    getline(cin, newData.prodi);
                    ubahPeserta(rootPeserta, idPeserta, newData);
                }else if (pilihanPeserta == "5") {
                    cout << "\n=== HAPUS PESERTA ===" << endl;
                    string idPeserta;
                    cout << "Masukkan ID Peserta: ";
                    cin >> idPeserta;
                    hapusPeserta(rootPeserta, idPeserta);
                }else if (pilihanPeserta == "6") {
                    cout << "\nKembali ke Menu Utama..." << endl;
                }else {
                    cout << "\nPilihan tidak tersedia!" << endl;
                }
            }while (pilihanPeserta != "6");
    
        }else if (pilihan == "2"){
            string pilihanKursus;
            do {
                cout << "\n=== KELOLA KURSUS ===" << endl;
                cout << "1. Tambah Kursus" << endl;
                cout << "2. Tampilkan Kursus" << endl;
                cout << "3. Cari Kursus" << endl;
                cout << "4. Ubah Kursus" << endl;
                cout << "5. Hapus Kursus" << endl;
                cout << "6. Tampilkan Berdasarkan Kategori" << endl;
                cout << "7. Kembali" << endl;
                cout << "Pilihan: ";
                cin >> pilihanKursus;

                if (pilihanKursus == "1") {
                    infotype_kursus X;

                    cout << "\n=== TAMBAH KURSUS ===" << endl;
                    cout << "ID Kursus   : ";
                    cin >> X.id_Kursus;
                    cout << "Nama Kursus : ";
                    cin.ignore();
                    getline(cin, X.nama_Kursus);
                    cout << "Kategori    : ";
                    getline(cin, X.kategori);
                    cout << "Durasi      : ";
                    cin >> X.durasi;
                    cout << "Kuota       : ";
                    cin >> X.kuota;

                    tambahKursus(rootKursus, X);
                }else if (pilihanKursus == "2") {
                    cout << "\n=== TAMPILKAN KURSUS ===" << endl;
                    if (rootKursus == NULL) {
                        cout << "Belum ada kursus." << endl;
                    } else {
                        tampilKursus(rootKursus);
                    }
                }else if (pilihanKursus == "3") {
                    cout << "\n=== CARI KURSUS ===" << endl;

                    string idKursus;
                    cout << "Masukkan ID Kursus: ";
                    cin >> idKursus;
                    address_kursus K = cariKursus(rootKursus, idKursus);
                    if (K == NULL) {
                        cout << "Kursus tidak ditemukan!" << endl;
                    }else{
                        cout << "ID Kursus   : " << K->info.id_Kursus << endl;
                        cout << "Nama Kursus : " << K->info.nama_Kursus << endl;
                        cout << "Kategori    : " << K->info.kategori << endl;
                        cout << "Durasi      : " << K->info.durasi << endl;
                        cout << "Kuota       : " << K->info.kuota << endl;
                    }
                }else if (pilihanKursus == "4") {
                    cout << "\n=== UBAH KURSUS ===" << endl;

                    string idKursus;
                    infotype_kursus newData;
                    cout << "Masukkan ID Kursus: ";
                    cin >> idKursus;
                    address_kursus K = cariKursus(rootKursus, idKursus);
                    if (K == NULL) {
                        cout << "Kursus tidak ditemukan!" << endl;
                    } else {
                        cout << "\nMasukkan Data Baru" << endl;
                        cout << "Nama Kursus : ";
                        cin.ignore();
                        getline(cin, newData.nama_Kursus);
                        cout << "Kategori    : ";
                        getline(cin, newData.kategori);
                        cout << "Durasi      : ";
                        cin >> newData.durasi;
                        cout << "Kuota       : ";
                        cin >> newData.kuota;

                        ubahKursus(rootKursus, idKursus, newData);
                    }
                }else if (pilihanKursus == "5") {
                    cout << "\n=== HAPUS KURSUS ===" << endl;
                    string idKursus;
                    cout << "Masukkan ID Kursus: ";
                    cin >> idKursus;

                    address_kursus K = cariKursus(rootKursus, idKursus);
                    if (K == NULL) {
                        cout << "Kursus tidak ditemukan!" << endl;
                    } else if (K->firstPendaftaran != NULL) {
                        cout << "Kursus masih memiliki pendaftar!" << endl;
                        cout << "Kursus tidak dapat dihapus." << endl;
                    } else {
                        hapusKursus(rootKursus, idKursus);
                    }
                }else if (pilihanKursus == "6") {
                    cout << "\n=== TAMPILKAN BERDASARKAN KATEGORI ===" << endl;
                    string kategori;
                    bool ketemu = false;
                    cout << "Masukkan Kategori: ";
                    cin.ignore();
                    getline(cin, kategori);
                    tampilKategori(rootKursus, kategori, ketemu);
                    if (ketemu == false) {
                        cout << "Kategori tidak tersedia." << endl;
                    }
                }else if (pilihanKursus != "7") {
                    cout << "Pilihan tidak valid!" << endl;
                }
            }while (pilihanKursus != "7");

        }else if (pilihan == "3") {
            string pilihanPendaftaran;
            do {
                cout << "\n=== KELOLA PENDAFTARAN ===" << endl;
                cout << "1. Tambah Pendaftaran" << endl;
                cout << "2. Tampilkan Pendaftaran" << endl;
                cout << "3. Cari Pendaftaran" << endl;
                cout << "4. Batalkan Pendaftaran" << endl;
                cout << "5. Kembali" << endl;
                cout << "Pilihan: ";
                cin >> pilihanPendaftaran;

                if (pilihanPendaftaran == "1") {
                    infotype_pendaftaran X;

                    cout << "\n=== TAMBAH PENDAFTARAN ===" << endl;
                    cout << "ID Peserta       : ";
                    cin >> X.idPeserta;

                    cout << "ID Kursus        : ";
                    cin >> X.idKursus;

                    cout << "Tanggal Daftar   : ";
                    cin >> X.tanggalDaftar;

                    tambahPendaftaran(rootPeserta, rootKursus, X);
                }
                else if (pilihanPendaftaran == "2") {
                    cout << "\n=== TAMPILKAN PENDAFTARAN ===" << endl;
                    if (rootPeserta == NULL) {
                        cout << "Belum ada data peserta." << endl;
                    } else {
                        tampilPendaftaran(rootPeserta);
                    }
                }
                else if (pilihanPendaftaran == "3") {
                    cout << "\n=== CARI PENDAFTARAN ===" << endl;
                    string jenis, key;

                    cout << "Cari berdasarkan (peserta/kursus): ";
                    cin >> jenis;

                    cout << "Masukkan ID: ";
                    cin >> key;
                    if (rootPeserta == NULL) {
                        cout << "Data peserta belum tersedia!" << endl;
                    } else {
                        cariPendaftaran(rootPeserta, key, jenis);
                    }
                }
                else if (pilihanPendaftaran == "4") {
                    cout << "\n=== BATALKAN PENDAFTARAN ===" << endl;
                    string idPeserta, idKursus;
                    cout << "ID Peserta : ";
                    cin >> idPeserta;

                    cout << "ID Kursus  : ";
                    cin >> idKursus;

                    batalPendaftaran(rootPeserta, rootKursus, idPeserta, idKursus);
                }
                else if (pilihanPendaftaran != "5") {
                    cout << "Pilihan tidak valid!" << endl;
                }

            }while (pilihanPendaftaran != "5");

        }else if (pilihan == "4") {
            string pilihanInformasi;

                do {
                    cout << "\n===== MENU INFORMASI =====" << endl;
                    cout << "1. Tampilkan Kursus yang Diikuti Peserta" << endl;
                    cout << "2. Tampilkan Peserta pada Kursus" << endl;
                    cout << "3. Hitung Jumlah Peserta" << endl;
                    cout << "4. Hitung Jumlah Kursus" << endl;
                    cout << "5. Hitung Jumlah Pendaftar per Kursus" << endl;
                    cout << "0. Kembali" << endl;
                    cout << "Pilihan: ";
                    cin >> pilihanInformasi;

                    if (pilihanInformasi == "1") {
                        string idPeserta;

                        cout << "\nMasukkan ID Peserta: ";
                        cin >> idPeserta;

                        tampilKursusPeserta(rootPeserta,rootKursus, idPeserta);
                    }
                    else if (pilihanInformasi == "2") {
                        string idKursus;
                        cout << "\nMasukkan ID Kursus: ";
                        cin >> idKursus;

                        tampilPesertaKursus(rootKursus, rootPeserta, idKursus);
                    }
                    else if (pilihanInformasi == "3") {
                        int jumlah;

                        infoJumlahPeserta(rootPeserta);

                    }
                    else if (pilihanInformasi == "4") {
                        int jumlah;

                        infoJumlahKursus(rootKursus);

                    }
                    else if (pilihanInformasi == "5") {
                         if(rootKursus == NULL){
                            cout << "Belum ada data kursus!" << endl;
                        }else{
                            infoJumlahPendaftar(rootKursus);
                        }
                    }
                    else if (pilihanInformasi != "0") {
                        cout << "Pilihan tidak valid!" << endl;
                    }

                } while (pilihanInformasi != "0");

        }else if (pilihan == "5") {
            cout << "\nSelesai" << endl;
        } 
        else {
            cout << "\nPilihan tidak tersedia!" << endl;
        }
        }while (pilihan != "5");
        return 0;
}
