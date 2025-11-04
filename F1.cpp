#include <iostream>
#include <iomanip>
#include <conio.h>
using namespace std;


void voltabung(){
	float pi = 3.14;
    float r, t, tabung ;
    cout << "Input Jari-jari : ";
	cin >> r;
	cout << "Input tinggi : ";
	cin >> t;
	tabung = pi * r * r * t;
	cout << tabung << endl;
}
void volkerucut(){
	float pi = 3.14;
    float r, t, kerucut;
    cout << "Input Jari-jari : ";
	cin >> r;
	cout << "Input tinggi : ";
	cin >> t;
	kerucut = (pi*r*r*t)/3 * 1.0;
	cout << "Volume kerucut: "<< kerucut << endl;
}
void segitiga(){
    float a, t, luas;
    cout << "Input alas : ";
	cin >> a;
	cout << "Input tinggi : ";
	cin >> t; 
	luas = (a*t)/2;
	cout << "Luas segitiga : " << luas << endl;
}
void persegipanjang(){
	float p, l, luaspp, keliling;
    cout << "Input panjang : ";
	cin >> p;
	cout << "Input lebar: ";
	cin >> l; 
	luaspp = p*l;
	keliling = 2*(p+l);
	cout << "luas : "<< luaspp << endl;
	cout << "keliling: " << keliling << endl;
}

void besarkecil (){
	int num[3], i;
	cout << "Masukan 3 angka: ";
	
	for (i= 0; i < 3; i++) {
		cin >> num[i];
		}
			
	int smallest = num[0];
	int largest = num[0];
	
	for (i=0; i < 3; i++){
		if (num[i] < smallest)
			smallest = num[i];
		if (num[i] > largest)
			largest = num[i];
			
		}
	cout << "Angka terbesar : " << largest << endl;
	cout << "Angka terkecil : " << smallest << endl; 
	
	
	}

int main () {
	char pilihan;
	do {
	cout << "\nA. Volume tabung\n";
	cout << "B. Volume Kerucut\n";
	cout << "C. Keliling dan luas segitiga\n";
	cout << "D. Keliling dan luas persegi panjang\n";
	cout << "E. Besar or Kecil\n";
	cout << "F. Keluar\n";
	cout << "Pilih menu : ";
	
	cin >> pilihan;
	
	pilihan = toupper(pilihan);
	switch (pilihan){
		case 'A' : {
			voltabung();
			}
			break;
		case 'B' : {
			volkerucut();
			}
			break;
		case 'C' : {
			segitiga();
			}
			break;
		case 'D' : {
			persegipanjang();
			}
			break;
		case 'E' : {
			besarkecil();
			}
		
		
		
		}




    
}while (pilihan != 'F');
return 0;


}
