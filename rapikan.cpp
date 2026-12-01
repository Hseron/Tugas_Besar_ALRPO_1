#include "pegawai.h"
#include <iostream>
#include <limits>
#include <cctype>
using namespace std;

// Ada titik di angka ribuan
string formatRibuan(long long angka){
	bool negatif = angka < 0;
	if (negatif){
		angka = -angka;
	}
	string digit = to_string(angka);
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

// Hapus spasi di awal dan akhir teks
// (dipakai karena kategori di kalkulasi.cpp memiliki spasi: " Dasar ", " Baik ")
string bersihkanSpasi(const string& teks){
	size_t awal = 0;
	size_t akhir = teks.size();
	while (awal < akhir && isspace((unsigned char)teks[awal])){
		awal++;
	}
	while (akhir > awal && isspace((unsigned char)teks[akhir - 1])){
		akhir--;
	}
	return teks.substr(awal, akhir - awal);
}

// Mengubah teks menjadi huruf kecil (untuk pencarian nama tanpa peduli kapital)
string keHurufKecil(string teks){
	for (size_t i = 0; i < teks.size(); i++){
		teks[i] = (char)tolower((unsigned char)teks[i]);
	}
	return teks;
}

// Membaca satu bilangan bulat dengan aman.
// Jika yang diketik bukan angka, input diulang (program tidak macet).
int bacaAngka(const string& label){
	int nilai;
	cout << label;
	while (!(cin >> nilai)){
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Input harus berupa angka, silahkan ulangi" << endl;
		cout << label;
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	return nilai;
}
