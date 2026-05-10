#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct mahasiswa {
	string nama;
	float uts;
	float uas;
	float nilaiakhir;
	char nilai;
};
float hitunghasil(float uts, float uas) {
	return (uas * 0.4) + (uts * 0.6);
}
char nilaihuruf (float nilai) {
	if (nilai >= 80) return 'A';
	if (nilai >= 70) return 'B';
	if (nilai >= 56) return 'C';
	if (nilai >= 47) return 'D';
	return 'E';
}
int main () {
	int jumlah;
	cout<<"Masukkan Banyak Data : ";
	cin>>jumlah;
	
	vector<mahasiswa> daftarmhs(jumlah);
	
	for (int i = 0; i < jumlah; i++) {
		cout<<"\nData ke- "<<i + 1<<endl;
		cout<<"Nama Mahasiswa : ";
		cin.ignore();
		getline(cin, daftarmhs[i].nama);
		
		cout<<"NILAI UTS : ";
		cin>>daftarmhs[i].uts;
		cout<<"NILAI UAS : ";
		cin>>daftarmhs[i].uas;
		
		daftarmhs[i].nilaiakhir = hitunghasil(daftarmhs[i].uts, daftarmhs[i].uas);
		daftarmhs[i].nilai = nilaihuruf(daftarmhs[i].nilaiakhir);
			}
			cout<<string (70, '=')<<endl;
			cout<<left<<setw(5)<<" NO"
			<<setw(25)<<"NAMA MAHASISWA"
			<<setw(8)<<"UTS"
			<<setw(8)<<"UAS"
			<<setw(15)<<"NILAI AKHIR"
			<<"HURUF"<<endl;
			cout <<string(70, '-')<<endl;
			
			for (int i = 0; i < jumlah; i++) {
				cout<<left<<" "<<setw(4)<<i + 1
				<<setw(25)<<daftarmhs[i].nama
				<<setw(8)<<daftarmhs[i].uts
				<<setw(8)<<daftarmhs[i].uas
				<<setw(15)<<fixed<<setprecision(1)<<daftarmhs[i].nilaiakhir
				<<" "<<daftarmhs[i].nilai<<endl;
			}
			cout<<string(70, '=')<<endl;
			return 0;
}
