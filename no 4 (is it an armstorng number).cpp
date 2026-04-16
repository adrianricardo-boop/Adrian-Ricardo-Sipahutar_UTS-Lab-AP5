#include <iostream>

using namespace std;

int main() {
    int angka, asli, x;
    int n = 0;
    long long hasil = 0; 

    cout << "input: ";
    cin >> angka;

    asli = angka;
    int temp = angka;

    
    while (temp != 0) {
        temp /= 10;
        n++;
    }

    temp = asli;
    
    while (temp != 0) {
        x = temp % 10;
        
    
        long long perpangkatan = 1;
        for (int i = 0; i < n; i++) {
            perpangkatan *= x;
        }
        
        hasil += perpangkatan;
        temp /= 10;
    }

    cout << "output: ";
    if (hasil == asli && asli != 0) {
        cout << "yes, " << asli << " is an armstrong number." << endl;
   
    } 
    else {
        cout << "no, " << asli << " is not an armstrong number." << endl;
    }

    
    temp = asli;
    if (temp == 0) cout << "0^1";
    
    while (temp != 0) {
        x = temp % 10;
        cout << x << "^" << n;
        temp /= 10;
        if (temp != 0) {
            cout << " + ";
        }
    }
    cout << " = " << hasil << endl;

    return 0;
}
