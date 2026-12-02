#include <iostream>
#include "pegawai.h"
#include <iomanip>
#include <sstream>
using namespace std;

//Nilai Ribuan Rupiah
string rupiah(long long nilai){
	stringstream ss;
	ss << nilai;
	string s = ss.str();
	for (int i = s.length() - 3;i > 0;i-=3){
		s.insert(i, ".");
	}
	return s;
	}
	
void tampilkanPegawai (const Pegawai daftar[], int jumlahPegawai  ){
	string labelsanksi;
	
	//Deklarasi Panjang Karakter Tabel
	const int wnama = 15;
	const int wgrade = 7;
	const int wkat = 13;
	const int wuang = 15;
	
	//Tampilkan Tabel
	cout << "========================================================================================================================" << endl;
	cout << "REKAP TUNJANGAN (Dalam Rupiah)" << endl;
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
	
	for (int i=0;i< jumlahPegawai ; i++){
		if (daftar[i].kode_sanksi == 0){
			labelsanksi = "Tidak Ada (0%)";
		}
		else if (daftar[i].kode_sanksi == 1) {
			labelsanksi = "Ringan (25%)";
		}
		else if (daftar[i].kode_sanksi == 2){
			labelsanksi = "Sedang (50%)";
		}
		else {
			labelsanksi = "Berat (100%)";
		}
		
		//Jika Pegawai Belum di Input
		if (jumlahPegawai == 0){
			cout << "Belum ada Data Pegawai !" << endl;
			
		}
	
		cout << left 
		<< setw(wnama) << daftar[i].nama
		<< setw(wgrade) << daftar[i].grade
		<< setw(wuang) << rupiah(daftar[i].pk)
		<< setw(wkat) << daftar[i].kategori
		<< setw(wuang) << rupiah(daftar[i].p1)
		<< setw(wuang) <<rupiah(daftar[i].p2)
		<< setw(wuang) << rupiah(daftar[i].p3)
		<< setw(wuang) << rupiah(daftar[i].potongan)
		<< setw(wuang) << rupiah(daftar[i].total_tunjangan) << endl;
	
	}
	cout << "========================================================================================================================" << endl;
}
void tampilkan_statistik_unit(const Pegawai daftar[], int jumlahPegawai){

    long long totalAnggaran = 0;
    long long rerata = 0;

    int tertinggi = 0;
    int terendah = 0;

    int dasar = 0;
    int baik = 0;
    int istimewa = 0;
    int bersanksi = 0;

    for(int i = 0; i < jumlahPegawai; i++){

        
        totalAnggaran += daftar[i].total_tunjangan;

        
        if(daftar[i].total_tunjangan >
           daftar[tertinggi].total_tunjangan){
            tertinggi = i;
        }

        if(daftar[i].total_tunjangan <
           daftar[terendah].total_tunjangan){
            terendah = i;
        }

    
        if(daftar[i].kategori == "Dasar"){
            dasar++;
        }
        else if(daftar[i].kategori == "Baik"){
            baik++;
        }
        else if(daftar[i].kategori == "Istimewa"){
            istimewa++;
        }

        
        if(daftar[i].kode_sanksi > 0){
            bersanksi++;
        }
    }

    
    if(jumlahPegawai > 0){
        rerata = totalAnggaran / jumlahPegawai;
    }

    
    cout << "\nSTATISTIK UNIT" << endl;

    cout << "Total anggaran : Rp "
         << rupiah(totalAnggaran) << endl;

    cout << "Rerata         : Rp "
         << rupiah(rerata) << endl;

    if(jumlahPegawai > 0){
        cout << "Tertinggi      : "
             << daftar[tertinggi].nama
             << " (Rp "
             << rupiah(daftar[tertinggi].total_tunjangan)
             << ")" << endl;

        cout << "Terendah       : "
             << daftar[terendah].nama
             << " (Rp "
             << rupiah(daftar[terendah].total_tunjangan)
             << ")" << endl;
    }

    cout << "Dasar          : " << dasar << " orang" << endl;
    cout << "Baik           : " << baik << " orang" << endl;
    cout << "Istimewa       : " << istimewa << " orang" << endl;
    cout << "Pegawai bersanksi: " << bersanksi << " orang" << endl;
}
	
