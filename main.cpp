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

    int pilihanPeserta;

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

        if (pilihanPeserta == 1) {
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
            cin >> X.prodi;
            tambahPeserta(rootPeserta, X);
        }else if (pilihanPeserta == 2) {
            cout << "\n=== TAMPILKAN PESERTA ===" << endl;
            if (rootPeserta == NULL){
                cout<<"Belum ada peserta"<<endl;
            }else{
            tampilPeserta(rootPeserta);
            }
        }else if (pilihanPeserta == 3) {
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
        }else if (pilihanPeserta == 4) {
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
            cin >> newData.prodi;
            ubahPeserta(rootPeserta, idPeserta, newData);
        }else if (pilihanPeserta == 5) {
            cout << "\n=== HAPUS PESERTA ===" << endl;
            string idPeserta;
            cout << "Masukkan ID Peserta: ";
            cin >> idPeserta;
            hapusPeserta(rootPeserta, idPeserta);
        }else if (pilihanPeserta == 6) {
            cout << "\nKembali ke Menu Utama..." << endl;
        }else {
            cout << "\nPilihan tidak tersedia!" << endl;
        }
         }while (pilihanPeserta != 6);
    
        }else if (pilihan == 2){
            int pilihanKursus;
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

                if (pilihanKursus == 1) {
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
                }else if (pilihanKursus == 2) {
                    cout << "\n=== TAMPILKAN KURSUS ===" << endl;
                    if (rootKursus == NULL) {
                        cout << "Belum ada kursus." << endl;
                    } else {
                        tampilKursus(rootKursus);
                    }
                }else if (pilihanKursus == 3) {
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
                }else if (pilihanKursus == 4) {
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
                }else if (pilihanKursus == 5) {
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
                }else if (pilihanKursus == 6) {
                    cout << "\n=== TAMPILKAN BERDASARKAN KATEGORI ===" << endl;
                    string kategori;
                    cout << "Masukkan Kategori: ";
                    cin.ignore();
                    getline(cin, kategori);
                    if (rootKursus == NULL) {
                        cout << "Belum ada kursus." << endl;
                    } else {
                        tampilKategori(rootKursus, kategori);
                    }
                }else if (pilihanKursus != 7) {
                    cout << "Pilihan tidak valid!" << endl;
                }
            }while (pilihanKursus != 7);
            
        }else if (pilihan == 3) {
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