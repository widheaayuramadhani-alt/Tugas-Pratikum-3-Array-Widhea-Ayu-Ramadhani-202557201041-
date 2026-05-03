#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	// Deklarasi dan inisialisasi array 2 dimensi [baris][kolom]
	// Mengambil data dari tabel: 3 baris dan 3 kolom (tahun 2021, 2022, 2023)
	int data_jual[3][3] = {
	{150, 159, 230}, // baris 1
	{100, 125, 150}, // baris 2
	{210, 125, 156}, // baris 3
	};
	
// Menampilkan header tabel
cout <<"========Tahun Penjualan=======" << endl;
cout <<"==============================" << endl;
cout <<"No|  2021  |  2022  |   2023 | "<< endl;
cout <<"==============================" <<endl;

// looping untuk menampilkan isi array
for (int i=0;i<3;i++){
	cout << (i + 1) << " | "; // menampilkan nomor urut (No)
	for (int j=0;j<3;j++){
		cout << setw(6) << data_jual[i][j] << " | "; 
	}
	cout << endl;
}
cout <<"==============================" <<endl;
return 0;
}
