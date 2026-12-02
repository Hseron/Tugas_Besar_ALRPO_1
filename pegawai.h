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
int  inputJumlahPegawai();
void inputData(Pegawai*, int, int[][JUMLAH_BULAN]);
void hitungTunjangan(Pegawai[], int[][JUMLAH_BULAN], int);
void tampilkanPegawai(const Pegawai[], int);
void tampilkanUrutan(const Pegawai[], int);
void urutkanBerdasarkanPK(Pegawai*, int);
void tampilkan_statistik_unit(const Pegawai[], int);
int  cari_pegawai(Pegawai[], int, string);
void ubah_sanksi(Pegawai[], int, int[][JUMLAH_BULAN]);
string rupiah(long long);
void tampilkanDetailTunjangan(const Pegawai[], int);
#endif
