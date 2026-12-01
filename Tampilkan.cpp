#include <iostream>
#include "pegawai.h"
#include <iomanip>
using namespace std;

//Nilai Ribuan Rupiah
string rupiah(long long nilai){
	string s = to_string(nilai);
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
	