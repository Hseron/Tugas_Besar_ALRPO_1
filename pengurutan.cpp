#include "pegawai.h"
#include <iostream>
#include <iomanip>
using namespace std;

void tukar(Pegawai* a, Pegawai* b){
	Pegawai sementara = *a;
	*a = *b;
	*b = sementara;
}

void urutkanBerdasarkanPK(Pegawai* data, int n){
	for (int i = 0; i < n - 1; i++){
		bool adaTukar = false;
		for (int j = 0; j < n - 1 - i; j++){
			if ((data + j)->pk < (data + j + 1)->pk){
				tukar(data + j, data + j + 1);
				adaTukar = true;
			}
		}
		if (!adaTukar){
			break;      
		}
	}
}

void tampilkanUrutan(const Pegawai data[], int n){

    cout << "\nHASIL PENGURUTAN" << endl;

    cout << left
         << setw(5) << "No"
         << setw(15) << "Nama"
         << setw(10) << "PK"
         << "Sanksi" << endl;

    for(int i = 0; i < n; i++){

        string sanksi;

        if(data[i].kode_sanksi == 0)
            sanksi = "Tidak ada";
        else if(data[i].kode_sanksi == 1)
            sanksi = "Ringan";
        else if(data[i].kode_sanksi == 2)
            sanksi = "Sedang";
        else
            sanksi = "Berat";

        cout << left
             << setw(5) << i + 1
             << setw(15) << data[i].nama
             << setw(10) << rupiah(data[i].pk)
             << sanksi << endl;
    }
}
