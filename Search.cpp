#include "pegawai.h"
#include <string>
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int cari_pegawai(Pegawai daftar[], int jumlahPegawai, string nama_cari){
    for(int i = 0; i < jumlahPegawai; i++){
        if(daftar[i].nama == nama_cari){
            return i;
        }
    }
    return -1;
}

void tampilkan_pegawai(const Pegawai daftar[], int indeks){
    const int wnama = 15;
    const int wgrade = 7;
    const int wkat = 13;
    const int wuang = 15;

    cout << "========================================================================================================================" << endl;
    cout << "REKAP TUNJANGAN (dalam Rp)" << endl;
    cout << "========================================================================================================================" << endl;

    cout << left
    << setw(wnama) << "Nama"
    << setw(wgrade) << "Grade"
    << setw(wuang) << "PK"
    << setw(wkat) << "Kategori"
    << setw(wuang) << "P1"
    << setw(wuang) << "P2"
    << setw(wuang) << "P3"
    << setw(wuang) << "Potongan"
    << setw(wuang) << "Total" << endl;

    cout << left
    << setw(wnama) << daftar[indeks].nama
    << setw(wgrade) << daftar[indeks].grade
    << setw(wuang) << rupiah(daftar[indeks].pk)
    << setw(wkat) << daftar[indeks].kategori
    << setw(wuang) << rupiah(daftar[indeks].p1)
    << setw(wuang) << rupiah(daftar[indeks].p2)
    << setw(wuang) << rupiah(daftar[indeks].p3)
    << setw(wuang) << rupiah(daftar[indeks].potongan)
    << setw(wuang) << rupiah(daftar[indeks].total_tunjangan)
    << endl;

    cout << "========================================================================================================================" << endl;
}

void tampilkan_statistik(const Pegawai daftar[], int jumlahPegawai){
    long long totalAnggaran = 0;
    long long rerata = 0;

    for(int i = 0; i < jumlahPegawai; i++){
        totalAnggaran += daftar[i].total_tunjangan;
    }

    if(jumlahPegawai > 0){
        rerata = totalAnggaran / jumlahPegawai;
    }

    cout << "\nSTATISTIK UNIT" << endl;
    cout << "Total anggaran : Rp " << rupiah(totalAnggaran) << endl;
    cout << "Rerata         : Rp " << rupiah(rerata) << endl;
}

void ubah_sanksi(Pegawai daftar[], int jumlahPegawai, int poinBulan[][JUMLAH_BULAN]){
    string nama_cari;
    int indeks;
    
    do{
    cout << "Nama Pegawai    : ";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    getline(cin, nama_cari);
    
    indeks = cari_pegawai(daftar, jumlahPegawai, nama_cari);
    
    if(indeks == -1){
        cout << "Pegawai tidak ditemukan." << endl;
        return;
    }
    }while(indeks == -1);
    
    int sanksi_baru;
    cout << "kode sanksi baru: ";
    cin >> sanksi_baru;

    while(sanksi_baru < 0 || sanksi_baru > 3){
        cout << "Kode sanksi harus (0-3)!";
        cout << "Masukkan kode sanksi baru(0-3): ";
    cin >> sanksi_baru;
        }
        daftar[indeks].kode_sanksi = sanksi_baru;
    cout << "Status sanksi " << daftar[indeks].nama << "berhasil diubah.\n\n";
    hitungTunjangan(daftar, poinBulan, jumlahPegawai);
    tampilkan_pegawai(daftar, indeks);
    tampilkan_statistik(daftar, jumlahPegawai);
}
