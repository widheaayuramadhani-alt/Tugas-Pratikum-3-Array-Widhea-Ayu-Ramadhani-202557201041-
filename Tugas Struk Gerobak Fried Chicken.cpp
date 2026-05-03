#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main(){
	int Banyak_Jenis;
	char Kode[10];
	int Banyak_Beli[10];
	string Jenis_Potong[10];
	long Harga_Satuan[10], Jumlah_Harga[10];
	long Total_Bayar = 0, Pajak, Grand_Total;
	
		//===========LAYAR MASUKKAN===========
	cout<<"-------------------------------------------\n";
	cout<<"        GEROBAK FRIED CHICKEN\n";
	cout<<"-------------------------------------------\n";
	cout<<" Kode       Jenis           Harga\n";
	cout<<"-------------------------------------------\n";
	cout<<" D          Dada            Rp.2500\n";
	cout<<" P          Paha            Rp.2000\n";
	cout<<" S          Sayap           Rp.1500\n";
	cout<<"-------------------------------------------\n";
	
	cout<<"Banyak Jenis : ";
	cin>>Banyak_Jenis;
	
	// Proses Input
	for (int i = 0; i < Banyak_Jenis; i++){
		cout<<"\nJenis Ke-" <<i + 1 <<endl;
		cout<<"Jenis Potong [D/P/S] : ";
		cin>>Kode[i];
		cout<<"Banyak Potong : ";
		cin>>Banyak_Beli[i];
		
		if(Kode[i] == 'D' || Kode[i] == 'd'){
			Jenis_Potong[i] = "Dada";
			Harga_Satuan[i] = 2500;
		}else if (Kode[i] == 'P' || Kode[i] == 'p'){
			Jenis_Potong[i] = "Paha";
			Harga_Satuan[i] = 2000;
		}else if (Kode[i] == 'S' || Kode[i] == 's'){
			Jenis_Potong[i] = "Sayap";
			Harga_Satuan[i] = 1500;
		}else{
			Jenis_Potong[i] = "Salah Kode";
			Harga_Satuan[i] = 0;
		}
		Jumlah_Harga[i] = Harga_Satuan[i] * Banyak_Beli[i];
		Total_Bayar += Jumlah_Harga[i];
		}
		// Proses Output (Layar Keluar)
		cout<<"--------------------------------------------------------------------\n";
		cout<<"                 GEROBAK FRIED CHICKEN\n";
	    cout<<"--------------------------------------------------------------------\n";;
	    cout<<"No   Jenis Potong   Harga Satuan    Banyak Beli    Jumlah Harga\n";
	    cout<<"--------------------------------------------------------------------\n";
	    
	for (int i = 0; i<Banyak_Jenis; i++){
		cout<<setiosflags(ios::left)<<setw(5)<<i+1;
		cout<<setw(15)<<Jenis_Potong[i];
		cout<<setw(21)<<Harga_Satuan[i];
		cout<<setw(10)<<Banyak_Beli[i];
		cout<<"Rp."<<Jumlah_Harga[i]<<endl;
	}
	Pajak = 0.10 * Total_Bayar;
	Grand_Total = Total_Bayar + Pajak;
	
	cout<<"--------------------------------------------------------------------\n";
	cout<<"                                          Jumlah Bayar :  Rp " << Total_Bayar << endl;
	cout<<"                                          Pajak 10%    :  Rp " << Pajak << endl;
	cout<<"                                          Total Bayar  :  Rp " <<Grand_Total << endl;
	cout<<"--------------------------------------------------------------------\n";
	cout<<" Terima Kasih :)\n";
    cout<<"--------------------------------------------------------------------\n";
	
	return 0;
	}
	
	
