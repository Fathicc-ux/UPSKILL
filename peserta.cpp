#include <iostream>
#include "peserta.h"
#include <fstream>
#include <sstream>
using namespace std;

void createBST(address_peserta &root){
    root = NULL;
}
address_peserta alokasiPeserta(infotype_peserta X){
    address_peserta P = new node_peserta;
    P->info = X;
    P->left = NULL;
    P->right = NULL;
    P->firstPendaftaran = NULL;
    return P;
}
void dealokasiPeserta(address_peserta &P){
    delete P;
    P = NULL;
}
void tambahPeserta(address_peserta &root, infotype_peserta X){
    if (root == NULL){
        root = alokasiPeserta(X);
    }else if(X.id_Peserta < root->info.id_Peserta){
        tambahPeserta(root->left, X);
    }else if (X.id_Peserta > root->info.id_Peserta){
        tambahPeserta(root->right,X);
    }else{
        cout<<"Peserta Sudah Terdaftar!"<<endl;
    }
}
void tampilPeserta(address_peserta root){
    if(root != NULL){
        tampilPeserta(root->left);
        cout<<"ID Peserta: "<<root->info.id_Peserta<<endl;
        cout<<"Nama: "<<root->info.nama<<endl;
        cout<<"Prodi: "<<root->info.prodi<<endl;
        cout<<"---------------"<<endl;
        tampilPeserta(root->right);
        
    }
}
void cariPeserta(address_peserta root, string cari, string jenis, bool &ketemu){
   if(root != NULL){
        if(jenis == "ID"){
            if(root->info.id_Peserta == cari){
                cout << "ID Peserta: " << root->info.id_Peserta << endl;
                cout << "Nama: " << root->info.nama << endl;
                cout << "Prodi: " << root->info.prodi << endl;
                ketemu = true;
            }else if(cari < root->info.id_Peserta){
                cariPeserta(root->left, cari, jenis, ketemu);
            }else{
                cariPeserta(root->right, cari, jenis, ketemu);
            }
        }else if(jenis == "Nama"){
            if(root->info.nama == cari){
                cout << "ID Peserta: " << root->info.id_Peserta << endl;
                cout << "Nama: " << root->info.nama << endl;
                cout << "Prodi: " << root->info.prodi << endl;
                ketemu = true;
            }
            cariPeserta(root->left, cari, jenis, ketemu);
            cariPeserta(root->right, cari, jenis, ketemu);
        }
    }
}
void ubahPeserta(address_peserta root, string idPeserta, infotype_peserta newData){
    if(root != NULL){
        if(idPeserta == root->info.id_Peserta){
            root->info.nama = newData.nama;
            root->info.email = newData.email;
            root->info.prodi = newData.prodi;
            root->info.username = newData.username;

            cout << "Data peserta berhasil diubah!" << endl;
        }else if(idPeserta < root->info.id_Peserta){
            ubahPeserta(root->left, idPeserta, newData);
        }else{
            ubahPeserta(root->right, idPeserta, newData);
        }
    }else{
        cout << "Peserta dengan ID tersebut tidak ditemukan!" << endl;
    }
}
void hapusPeserta(address_peserta &root, string idPeserta){
    address_peserta P;
    if(root == NULL){
        cout<<"Peserta tidak ditemukan!"<<endl;
    }else if (idPeserta < root->info.id_Peserta){
        hapusPeserta(root->left, idPeserta);
    }else if (idPeserta > root->info.id_Peserta){
        hapusPeserta(root->right, idPeserta);
    }else{
        P = root;
        if (P->left == NULL){
            root = P->right;
            dealokasiPeserta(P);
    }else if (P->right == NULL){
        root = P->left;
        dealokasiPeserta(P);
    }else{
        address_peserta ganti = P->right;
        address_peserta gantiParent = P;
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
            dealokasiPeserta(ganti);
        }
        cout<<"Data peserta berhasil dihapus!" << endl;
    }
}
int hitungJumlahPeserta(address_peserta root){
    int jumlah;
    if(root == NULL){
        jumlah = 0;
    }else {
        jumlah = 1 + hitungJumlahPeserta(root->left) + hitungJumlahPeserta(root->right);
    }
    return jumlah;
}
void filePeserta(address_peserta &root){
    ifstream file("peserta.txt");
    string baris;
    infotype_peserta X;
    int jumlah = 0;

    if(file.is_open()){
        while(getline(file, baris)){
            if(baris != ""){
                stringstream data(baris);

                getline(data, X.id_Peserta, '|');
                getline(data, X.nama, '|');
                getline(data, X.username, '|');
                getline(data, X.email, '|');
                getline(data, X.prodi);

                tambahPeserta(root, X);
                jumlah++;
            }
        }

        file.close();
        cout << jumlah << " data peserta berhasil dimuat!" << endl;
    }else{
        cout << "File peserta.txt tidak ditemukan!" << endl;
    }
}