#include <iostream>
using namespace std;
int main() {
	struct mahasiswa {
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs;
	cout << "Masukkan NIM = ";
	cin >> mhs.nim;
	cout << "Masukkan Nama = ";
	cin >> mhs.nama;
	cout << "Masukkan Nilai Akhir = ";
	cin >> mhs.nilai;
	cout << "\n\nData Yang di Inputkan adalah : \n\n";
	cout << "NIM = "<<mhs.nim<<endl;
	cout << "Nama = "<<mhs.nama<<endl;
	cout << "Nilai = "<<mhs.nilai<<endl;
}
