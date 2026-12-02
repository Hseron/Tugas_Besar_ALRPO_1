#include "pegawai.h"
#include <iostream>
#include <limits>
#include <cctype>
#include <string>
#include <sstream>
using namespace std;

// Ada titik di angka ribuan
string formatRibuan(long long angka){
	bool negatif = angka < 0;
	if (negatif){
		angka = -angka;
	}
	stringstream ss;
	ss << angka;
	
	string digit = ss.str();
	string hasil = "";
	int hitung = 0;
	for (int i = (int)digit.size() - 1; i >= 0; i--){
		hasil = digit[i] + hasil;
		hitung++;
		if (hitung % 3 == 0 && i > 0){
			hasil = "." + hasil;
		}
	}
	if (negatif){
		hasil = "-" + hasil;
	}
	return hasil;
}

// Ada Rp di nominal uangnya
string formatRupiah(long long angka){
	return "Rp " + formatRibuan(angka);
}

// Ubah teks menjadi huruf kecil (untuk pencarian nama tanpa peduli pake huruf kapitaldi awal)
string keHurufKecil(string teks){
	for (size_t i = 0; i < teks.size(); i++){
		teks[i] = (char)tolower((unsigned char)teks[i]);
	}
	return teks;
}
