#include "pegawai.h"
using namespace std;
const long long nilaiIT[5] = {6500000,8000000,10000000,12000000,14000000};
//Penghitung Persen Potongan (0 = 0% ; 1 = 25% ; 2 = 50% ; 3 = 100%)
double persenPotongan[] = {0.00,0.25,0.50,1.00};

//Fungsi Hitung Tunjangan
void hitungTunjangan(Pegawai daftar[], int poinBulan[][JUMLAH_BULAN], int jumlahPegawai ){
	for (int i=0;i<jumlahPegawai;i++){
	//Hitung rata - rata poin
	int jumlahPoin = 0;
	for(int j=0;j< JUMLAH_BULAN;j++){
		jumlahPoin += poinBulan[i][j];
	}
	daftar[i].pk = jumlahPoin;
	
	//Tentukan kategori
	if(jumlahPoin <= 1600 ){
		daftar[i].kategori = " Dasar ";
	}
	else if(jumlahPoin <= 2400){
		daftar[i].kategori = " Baik ";
	}
	else {
		daftar[i].kategori = "Istimewa";
	}
	//Tentukan Besar P1,P2,P3
	long long it = nilaiIT[daftar[i].grade - 10];
	
   		//Tentukan P1 berdasarkan grade
		daftar[i].p1 = it * 0.3;
	
		//Tentukan P2 berdasarkan grade
		int poinP2 = 0;
		if(jumlahPoin > 1600){
			if(jumlahPoin <= 2400){
				poinP2 = jumlahPoin - 1600;
			}
			else {
				poinP2 = 800;
			}
		}
		daftar[i].p2 = (poinP2/800) * it * 0.7;
		
		//Tentukan P3 berdasarkan grade
		int poinP3 = 0;
		if(jumlahPoin > 2400){
			if(jumlahPoin <= 2800){
				poinP3 = jumlahPoin - 2400;
			}
			else {
				poinP3 = 400;
			}
		}
		daftar[i].p3 = (poinP3/800) * it * 0.7;
	
	//Tentukan Kode Sanksi dan Potongan 
	daftar[i].potongan = (daftar[i].p2 + daftar[i].p3) * persenPotongan[daftar[i].kode_sanksi];
	
	//Tentukan total tunjangan bersih
	daftar[i].total_tunjangan = (daftar[i].p1 + daftar[i].p2 + daftar[i].p3) - daftar[i].potongan;
	
	}
}
