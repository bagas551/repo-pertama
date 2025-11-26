#include <iostream>
using namespace std;

struct Mahasiswa {
	string nim;
	string nama;
	float nilai[3];
	float rata;
	float nilaitertinggi;
};

void tampilkanDaftarMahasiswa (Mahasiswa mahasiswa[]){
	cout << "== Keseluruhan ==" << endl;
	cout << "Daftar Mahasiswa : " << endl;
	for(int i = 0; i < 3; i++){
		cout << "Data ke-" << i + 1 << endl;
		cout << "Nama : " << mahasiswa[i].nama << endl;
		cout << "NIM : " << mahasiswa[i].nim << endl;
		cout << "Rata-rata : " << ( mahasiswa[i].nilai[0] + mahasiswa[i].nilai[1] + mahasiswa[i].nilai[2]) / 3.0 << endl;
		cout << endl;
	}
}

int main() {
	Mahasiswa mahasiswa[3];
	
	for(int i = 0; i < 3; i++){
		cout << "Data ke- " << i + 1 << endl;
		cout << "Input NIM : "; cin >> mahasiswa[i].nim;
		cin.ignore();
		cout << "Input Nama 		: "; getline(cin, mahasiswa[i].nama);
		cout << "Input nilai Harian 	: "; cin >> mahasiswa[i].nilai[0];
		cout << "Input nilai Yutees 	: "; cin >> mahasiswa[i].nilai[1];
		cout << "Input nilai Yuaes 	: "; cin >> mahasiswa[i].nilai[2];
		cout << endl;
	
	mahasiswa[i].nilai[0] + mahasiswa[i].nilai[1] + mahasiswa[i].nilai[2]) / 3.0;
	
		if (mahasiswa[i].rata > nilaitertinggi){
			tertinggi = mahasiswa[i].rata;
			nilaitertinggi = i;
		}
	}
	
	//output
	tampilkanDaftarMahasiswa(mahasiswa);
	
	cout << "Mahasiswa dengan nilai terbaik : " << endl;
	cout << "Nama: " << mahasiswa[nilaitertinggi].nama << endl;
	cout << "Nim: " << mahasiswa[nilaitertinggi].nim << endl;
	cout << "Nilai: " << mahasiswa[nilaitertinggi].nilai << endl;
}


