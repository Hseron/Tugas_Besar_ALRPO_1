#define PEGAWAI_H
#include <string>
#include <iostream>
using namespace std;

int cari_pegawai(Pegawai daftar[], int jumlahPegawai, string nama_cari){
    for(int i = 0; i < jumlahPegawai; i++){
        if(daftar[i].nama == nama_cari){
            return i;
        }
    }
    return -1;
}

void ubah_sanksi(Pegawai daftar[], int jumlahPegawai){
    string nama_cari;
    int indeks;
    
    do{
    cout << "Nama Pegawai    : ";
    cin >> nama_cari;
    
    int indeks = cari_pegawai(daftar, jumlahPegawai, nama_cari);
    
    if(indeks == -1){
        cout << "Pegawai tidak ditemukan." << endl;
        return;
    }
    }while(indeks == -1);
    
    
    
}
