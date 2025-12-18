#include <iostream>
#include <string>

using namespace std;

void pyramid(int tinggi, int variasi) {
    for (int i = 1; i <= tinggi; i++) {

        // 1. Variasi Rata Kanan (variasi == 1)
        if (variasi == 1) {
            for (int j = 1; j <= tinggi - i; j++) cout << " ";
            for (int k = 1; k <= i; k++) cout << "*";
        }

        // 2. Variasi Center / Tengah (variasi == 2)
        else if (variasi == 2) {
            for (int j = 1; j <= tinggi - i; j++) cout << " ";
            for (int k = 1; k <= (2 * i - 1); k++) cout << "*";
        }

        // 3. Variasi Rata Kiri (Default atau variasi == 0)
        else {
            for (int j = 1; j <= i; j++) cout << "*";
        }

        cout << endl; // Pindah baris setelah mencetak satu tingkat
    }
}

int main() {
    cout << "pyramid(5, 0) - Rata Kiri:" << endl;
    pyramid(5, 0);

    cout << "\npyramid(5, 1) - Rata Kanan:" << endl;
    pyramid(5, 1);

    cout << "\npyramid(5, 2) - Center:" << endl;
    pyramid(5, 2);

    return 0;
}