#ifndef PEGAWAI_H
#define PEGAWAI_H
#include <string>
using namespace std;

const int JUMLAH_BULAN = 6;

struct Pegawai {
	string nama;
	int grade;
	int kode_sanksi;
	int pk;
	string kategori;
	long long p1;
	long long p2;
	long long p3;
	long long potongan;
	long long total_tunjangan;
};
#endif