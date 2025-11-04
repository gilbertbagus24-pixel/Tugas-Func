#include <iostream>
using namespace std;

int faktorial(int);

int main () {
    int x;
    cout << "Masukan angka faktorial : ";
    cin >> x;
    cout << "Faktorial dari " << x << " = " << faktorial(x) << endl;
    return 0;
}

int faktorial (int n) {
    if ( n <= 1)
        return n;
    else 
        return n * faktorial(n-1);
} 