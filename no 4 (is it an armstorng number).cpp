#include <iostream>
#include <stdio.h>
#include <cmath>
using namespace std;

int main() {
    system("cls"); 

    int angka, jumlah_digit = 0, temp, hasil = 0;

    cout << "Input : ";
    cin >> angka;

    temp = angka;

    while (temp > 0) {
        jumlah_digit++;
        temp /= 10;
    }

    temp = angka;

    while (temp > 0) {
        int digit = temp % 10;
        hasil += (int)pow(digit, jumlah_digit);
        temp /= 10;
    }

    if (hasil == angka) {
        cout << "Output : " << angka << " adalah bilangan Armstrong." << endl;
        cout << "Perhitungan: ";
        temp = angka;
        while (temp > 0) {
            int digit = temp % 10;
            cout << digit <<'*' << digit << '*' << digit << " + ";
            temp /= 10;
        }
        cout << "= " << hasil << endl;
    } else {
        cout << "Output : " << angka << " bukan bilangan Armstrong." << endl;
        cout << "Perhitungan: ";
        temp = angka;
        while (temp > 0) {
            int digit = temp % 10;
            cout << digit <<'*' << digit << '*' << digit << " + ";
            temp /= 10;
        }
        cout << "= " << hasil << endl;
    }

    return 0;
}
