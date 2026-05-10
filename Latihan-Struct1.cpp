#include <iostream>
using namespace std;

int main() {
	struct mahasiswa {
		string nim;
		string nama;
		string jurusan;
	};
	struct buku {
		string judulbuku;
		string pengarang;
		string penerbit;
		string tahunterbit;
	};
	mahasiswa mhs;
	
	cout<<"Masukkan Nama Mahasiswa : ";
	cin>>mhs.nama;
	cout<<"Masukkan NIM : ";
	cin>>mhs.nim;
	cout<<"Masukkan Jurusan : ";
	cin>>mhs.jurusan;
	
	buku bk;
	cout<<"\nBuku yang dipinjam...\n";

	cout<<"Judul Buku : ";
	cin>>bk.judulbuku;
	cout<<"Pengarang : ";
	cin>>bk.pengarang;
	cout<<"Penerbit : ";
	cin>>bk.penerbit;
	cout<<"Tahun Terbit : ";
	cin>>bk.tahunterbit;
	
	cout<<"\n======= DATA MEMINJAM BUKU MAHASISWA =======\n ";
	cout<<"Masukkan Nama Mahasiswa : "<<mhs.nama<<endl;
	cout<<"Masukkan NIM : "<<mhs.nim<<endl;
	cout<<"Masukkan Jurusan : "<<mhs.jurusan<<endl;
	
	cout<<"\n======= BUKU YANG DIPINJAM =======\n ";
	cout<<"Judul Buku : "<<bk.judulbuku<<endl;
	cout<<"Pengarang : "<<bk.pengarang<<endl;
	cout<<"Penerbit : "<<bk.penerbit<<endl;
	cout<<"Tahun Terbit : "<<bk.tahunterbit<<endl;
	
	return 0;
}
