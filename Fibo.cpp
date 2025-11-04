#include <iostream>
using namespace std;

int fibo(int); 

int main () {
	int x;
	cout << "Masukan jumlah fibonacci : ";
	cin >> x;
	for (int i =0; i < x; i++){
	     cout << fibo(i) << " " ;}
	return 0;
	}
	
	
int fibo(int x) {
	if(x<=1)
	return x;
	else 
	return fibo(x-1) + fibo(x-2);
	}
