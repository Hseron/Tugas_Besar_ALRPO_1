#include "pegawai.h"
#include <iostream>
using namespace std;

//Meminta User Memasukkan Jumlah Pegawai
int inputJumlahPegawai(){
	int jumlahPegawai = 0;
	cout << "Jumlah Pegawai : ";
	cin >> jumlahPegawai;
	while (jumlahPegawai < 1){
		cout << "Minimal Memasukkan Jumlah Pegawai 1 Orang! " << endl;
		cout << "Jumlah Pegawai : ";
		cin >> jumlahPegawai;
	}
	return jumlahPegawai;
}

//Memasukkan Data Masing-Masing Pegawai
void inputData(Pegawai* daftar, int jumlahPegawai,int poinBulan[][JUMLAH_BULAN]){
	for(int i=0;i<jumlahPegawai;i++){
		cout << "\nPegawai ke-" << (i+1) << endl;
		
		//Input Nama
		cout << "Nama		: ";
		getline(cin >> ws, (daftar + i)->nama);
		
		//Input Grade
		cout << "Grade		: ";
		cin >> (daftar + i)->grade;
		while (cin.fail() || (daftar + i)-> grade < 10 || (daftar + i)-> grade > 14){
			cin.clear();
			cin.ignore(10000, '\n');
			cout << "Grade tidak terdaftar, silahkan ulangi" << endl;
			cout << "Grade		: ";
			cin >> (daftar + i)->grade;
		}
		
		//Input Kode Sanksi
		cout << "Kode Sanksi	:";
		cin >> (daftar + i)->kode_sanksi;
		while ((daftar + i)->kode_sanksi < 0 || (daftar+i)->kode_sanksi > 3){
			cout << "Kode sanksi harus (0-3), silahkan ulangi" << endl;
			cout << "Kode Sanksi	: ";
			cin >> (daftar + i)->kode_sanksi;
		}
		
		//Input Poin Bulan (Jan-Jun)
		string namaBulan[JUMLAH_BULAN] = {"Jan","Feb","Mar","Apr","Mei","Jun"};
		
		for (int j=0;j < JUMLAH_BULAN;j++){
			cout << "Poin " << namaBulan[j] << ": ";
			cin >> poinBulan[i][j];
			while(poinBulan[i][j] < 0 || poinBulan[i][j]>600){
				cout << "Poin harus (0-600), silahkan ulangi" << endl;
				cout << "Poin " << namaBulan[j] << ": ";
				cin >> poinBulan[i][j];
			}
		}
	}
	
}
void tampilkanDetailTunjangan(const Pegawai daftar[], int jumlahPegawai){

    string labelsanksi;

    for(int i = 0; i < jumlahPegawai; i++){

        if(daftar[i].kode_sanksi == 0){
            labelsanksi = "Tidak Ada (0%)";
        }
        else if(daftar[i].kode_sanksi == 1){
            labelsanksi = "Ringan (25%)";
        }
        else if(daftar[i].kode_sanksi == 2){
            labelsanksi = "Sedang (50%)";
        }
        else{
            labelsanksi = "Berat (100%)";
        }

        cout << "\nNama     : " << daftar[i].nama << endl;
        cout << "Grade    : " << daftar[i].grade << endl;
        cout << "Sanksi   : " << labelsanksi << endl;
        cout << "PK       : " << rupiah(daftar[i].pk)
             << " (" << daftar[i].kategori << ")" << endl;
        cout << "P1       : Rp " << rupiah(daftar[i].p1) << endl;
        cout << "P2       : Rp " << rupiah(daftar[i].p2) << endl;
        cout << "P3       : Rp " << rupiah(daftar[i].p3) << endl;
        cout << "Potongan : Rp " << rupiah(daftar[i].potongan) << endl;
        cout << "Total    : Rp " << rupiah(daftar[i].total_tunjangan) << endl;
    }
}
