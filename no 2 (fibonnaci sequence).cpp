#include <iostream>
using namespace std;
int main() {
    int n;
    int t1 = 0, t2 = 1, next = 0;

    cout << "Masukkan suku ke-n (mulai dari 0): ";
    cin >> n;

    if (n < 0) {
        cout << "Masukkan angka tidak valid (harus >= 0)." <<endl;
    } else if (n == 0) {
        cout << "Nilai suku ke-0 adalah: " << t1 << endl;
    } else if (n == 1) {
        cout << "Nilai suku ke-1 adalah: " << t2 <<endl;
    } else {
        
        for (int i = 2; i <= n; ++i) {
            next = t1 + t2;
            t1 = t2;
            t2 = next;
        }
        cout << "Nilai suku ke-" << n << " adalah: " << t2 << endl;
    }

}


