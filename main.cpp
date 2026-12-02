#include "pegawai.h"
#include <iostream>
using namespace std;

int main(){
    int aksi;
    
    bool lanjut = true;
const int max_pegawai = 100;
Pegawai daftar[max_pegawai];
int poinBulan[max_pegawai][JUMLAH_BULAN];
int jumlahPegawai = 0;
    
    while(lanjut){
    cout << "1. /input_jumlah_pegawai" << endl << "2. /input_data" << endl << "3. /kalkulasi" << endl << "4. /tampilkan_rekap" << endl << "5. /tampilkan_statistik" << endl << "6. /urutkan_pegawai" << endl << "7. /search" << endl << "8. /keluar" << endl;
    cout << "Aksi(ketik_angka_saja): ";
    cin >> aksi;
    if(aksi == 1){
        jumlahPegawai = inputJumlahPegawai();
    }
    else if(aksi == 2){
        inputData(daftar, jumlahPegawai, poinBulan);
        hitungTunjangan(daftar, poinBulan, jumlahPegawai);
        tampilkanDetailTunjangan(daftar, jumlahPegawai);
    }
    else if(aksi == 3){
        hitungTunjangan(daftar, poinBulan, jumlahPegawai);
    }
    else if(aksi == 4){
        tampilkanPegawai(daftar, jumlahPegawai);
    }
    else if(aksi == 5){
        tampilkan_statistik_unit(daftar, jumlahPegawai);
    }
    else if(aksi == 6){
        urutkanBerdasarkanPK(daftar, jumlahPegawai);
tampilkanUrutan(daftar, jumlahPegawai);
    }
    else if(aksi == 7){
        ubah_sanksi(daftar, jumlahPegawai, poinBulan);
    }
    else if(aksi == 8){
        lanjut = false;
    }
    else{
        cout << "Mohon masukkan angka 1-8 sesuai kebutuhan" << endl;
    }
    }
    return 0;
}
