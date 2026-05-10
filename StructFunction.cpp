#include <iostream>
using namespace std;
float hasilAkhir(float nilai1, float nilai2){
return (nilai1+nilai2)/2;
}

int main() {
	int jml;
	cout << "Masukkan Jumlah Mahasiwa : ";
	cin >> jml;
	struct mahasiswa {
		string nim;
		string nama;
		float nilai1;
		float nilai2;
		//float hasil;
	};
	mahasiswa mhs[jml];
	for (int i = 0; i < jml; i++) {
		cout << "Masukkan NIM = ";
		cin >> mhs[i].nim;
		cout << "Masukkan Nama = ";
		cin >> mhs[i].nama;
		cout << "Masukkan Nilai 1 = ";
		cin >> mhs[i].nilai1;
		cout << "Masukkan Nilai 2 = ";
		cin >> mhs[i].nilai2;	
		//mhs[i].hasil=mhs[i].nilai1+mhs[i].nilai2;
	}

	cout << "\n\nData Yang di Inputkan adalah : \n\n";
	for (int i = 0; i < jml; i++) {
		cout << "NIM = "<<mhs[i].nim<<endl;
		cout << "Nama = "<<mhs[i].nama<<endl;
		cout << "Nilai 1 = "<<mhs[i].nilai1<<endl;
		cout << "Nilai 2 = "<<mhs[i].nilai2<<endl;
		cout << "Hasil Akhir adalah : "<<hasilAkhir(mhs[i].nilai1,mhs[i].nilai2)<<endl;
	}
}
