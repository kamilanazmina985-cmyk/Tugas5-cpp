#include <iostream>
using namespace std;
int main() {
	int jml;
	cout << "Masukkan Jumlah Mahasiwa : ";
	cin >> jml;
	struct mahasiswa {
		string nim;
		string nama;
		float nilai;
	
	};
	mahasiswa mhs[jml];
	for (int i = 0; i < jml; i++) {
		cout << "Masukkan NIM = ";
		cin >> mhs[i].nim;
		cout << "Masukkan Nama = ";
		cin >> mhs[i].nama;
		cout << "Masukkan Nilai Akhir= ";
		cin >> mhs[i].nilai;
		
		
	}

	cout << "\n\nData Yang di Inputkan adalah : \n\n";
	for (int i = 0; i < jml; i++) {
		cout << "NIM = "<<mhs[i].nim<<endl;
		cout << "Nama = "<<mhs[i].nama<<endl;
		cout << "Nilai Akhir = "<<mhs[i].nilai<<endl;
		
	}
}
	
	
	
