#include <iostream>
#include <fstream>
#include <sstream>
#include "kursus.h"
using namespace std;

void createBST(address_kursus &root){
    root = NULL;
}
address_kursus alokasiKursus(infotype_kursus X){
    address_kursus P = new node_kursus;
    P->info = X;
    P->left = NULL;
    P->right = NULL;
    P->firstPendaftaran = NULL;
    return P;
}
void dealokasiKursus(address_kursus &P){
    delete P;
    P =NULL;
}
void tambahKursus(address_kursus &root, infotype_kursus X){
    if (root == NULL){
        root = alokasiKursus(X);
    }else if (X.id_Kursus < root->info.id_Kursus){
        tambahKursus(root->left, X);
    }else if (X.id_Kursus > root->info.id_Kursus){
        tambahKursus(root->right, X);
    }else{
        cout<<"Kursus Sudah Terdaftar!"<<endl;
    }
}
void tampilKursus(address_kursus root){
    if (root != NULL){
        tampilKursus(root->left);
        cout << "ID Kursus: " << root->info.id_Kursus << endl;
        cout << "Nama Kursus: " << root->info.nama_Kursus << endl;
        cout << "Kategori Kursus: " << root->info.kategori << endl;
        cout << "Durasi Kursus: " << root->info.durasi << endl;
        cout << "Kuota Kursus: " << root->info.kuota << endl;
        cout<<"---------------"<<endl;
        tampilKursus(root->right);
    }
}
address_kursus cariKursus(address_kursus root, string idKursus){
    address_kursus hasil = NULL;
    if(root != NULL){
        if(root->info.id_Kursus == idKursus){
            hasil = root;
        }else if (idKursus < root->info.id_Kursus){
            hasil = cariKursus(root->left, idKursus);
        }else{
            hasil = cariKursus(root->right, idKursus);
        }
    }
    return hasil;
}
void ubahKursus(address_kursus root, string idKursus, infotype_kursus newData){
    if(root != NULL){
        if(idKursus == root->info.id_Kursus){
            root->info.nama_Kursus = newData.nama_Kursus;
            root->info.kategori = newData.kategori;
            root->info.kuota = newData.kuota;
            root->info.durasi = newData.durasi;

            cout<<"Data berhasil di ubah!"<<endl;
        }
        else if(idKursus < root->info.id_Kursus){
            ubahKursus(root->left, idKursus, newData);
        }else{
            ubahKursus(root->right, idKursus, newData);
        }
    }else{
        cout<<"Data tidak ditemukan!"<<endl;
    }
}
void hapusKursus(address_kursus &root, string idKursus){
    address_kursus P;
    if(root == NULL){
        cout<<"Kursus tidak ditemukan!"<<endl;
    }else if (idKursus < root->info.id_Kursus){
        hapusKursus(root->left, idKursus);
    }else if (idKursus > root->info.id_Kursus){
        hapusKursus(root->right, idKursus);
    }else{
        P = root;
        if (P->left == NULL){
            root = P->right;
            dealokasiKursus(P);
    }else if (P->right == NULL){
        root = P->left;
        dealokasiKursus(P);
    }else{
        address_kursus ganti = P->right;
        address_kursus gantiParent = P;
        while (ganti->left != NULL){
            gantiParent = ganti;
            ganti = ganti->left;
            } 
            P->info = ganti->info;
            if (gantiParent == P){
                P->right = ganti->right;
            }else {
                gantiParent->left = ganti->right;
            }
            dealokasiKursus(ganti);
        }
        cout<<"Data Kursus berhasil dihapus!" << endl;
    }
}
void tampilKategori(address_kursus root, string kategori, bool &ketemu){
    if(root != NULL){
        if (root->info.kategori == kategori){
        cout<<"ID Kursus: "<<root->info.id_Kursus<<endl;
        cout<<"nama_Kursus Kursus: "<<root->info.nama_Kursus<<endl;
        cout<<"Kategori Kursus: "<<root->info.kategori<<endl;
        cout<<"Durasi Kursus: "<<root->info.durasi<<endl;
        cout<<"Kuota Kursus: "<<root->info.kuota<<endl;
        ketemu = true;
        }
        tampilKategori(root->left, kategori, ketemu);
        tampilKategori(root->right, kategori, ketemu);
    }
}
int hitungJumlahKursus(address_kursus root){
    int jumlah;
    if(root == NULL){
        jumlah = 0;
    }else {
        jumlah = 1 + hitungJumlahKursus(root->left) + hitungJumlahKursus(root->right);
    }
    return jumlah;
}
void fileKursus(address_kursus &root){
    ifstream file("kursus.txt");
    string baris;
    infotype_kursus X;
    int jumlah = 0;

    if(file.is_open()){
        while(getline(file, baris)){
            if(baris != ""){
                stringstream data(baris);
                string durasi, kuota;

                getline(data, X.id_Kursus, '|');
                getline(data, X.nama_Kursus, '|');
                getline(data, X.kategori, '|');
                getline(data, durasi, '|');
                getline(data, kuota);

                X.durasi = stoi(durasi);
                X.kuota = stoi(kuota);

                tambahKursus(root, X);
                jumlah++;
            }
        }

        file.close();
        cout << jumlah << " data kursus berhasil dimuat!" << endl;
    }else{
        cout << "File kursus.txt tidak ditemukan!" << endl;
    }
}