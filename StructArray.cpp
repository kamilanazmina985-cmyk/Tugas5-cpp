#include <iostream>
using namespace std;
int main (){
		struct mahasiswa {
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs[2];
	
	cout << "Masukkan NIM = ";
	cin >> mhs[0].nim;
	cout << "Masukkan Nama = ";
	cin >> mhs[0].nama;
	cout << "Masukkan Nilai Akhir = ";
	cin >> mhs[0].nilai;
	
	cout << "Masukkan NIM = ";
	cin >> mhs[1].nim;
	cout << "Masukkan Nama = ";
	cin >> mhs[1].nama;
	cout << "Masukkan Nilai Akhir = ";
	cin >> mhs[1].nilai;
	
	cout << "\n\nData Yang di Inputkan adalah : \n\n";
	cout << "NIM = "<<mhs[0].nim<<endl;
	cout << "Nama = "<<mhs[0].nama<<endl;
	cout << "Nilai = "<<mhs[0].nilai<<endl;
	
	cout << "\n\nData Yang di Inputkan adalah : \n\n";
	cout << "NIM = "<<mhs[1].nim<<endl;
	cout << "Nama = "<<mhs[1].nama<<endl;
	cout << "Nilai = "<<mhs[1].nilai<<endl;
}
	
