#include "pegawai.h"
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
