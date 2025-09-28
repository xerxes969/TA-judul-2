#include <iostream>
using namespace std;

// Fungsi untuk menukar dua nilai
void tukar(float *x, float *y) {
    float temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n;
    float nilai[100];
    int murid[100]; // untuk menyimpan nomor murid

    // Input jumlah murid
    cout << "Masukkan jumlah murid: ";
    cin >> n;

    // Input nilai rata-rata tiap murid
    cout << "Masukkan rata-rata nilai murid:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Murid ke-" << i + 1 << ": ";
        cin >> nilai[i];
        murid[i] = i + 1; // simpan nomor murid
    }

    // Proses Selection Sort (urut menurun untuk ranking)
    for (int i = 0; i < n - 1; i++) {
        int pos = i;
        for (int j = i + 1; j < n; j++) {
            if (nilai[j] > nilai[pos]) { // lebih besar ke depan
                pos = j;
            }
        }
        if (pos != i) {
            tukar(&nilai[i], &nilai[pos]);

            // tukar juga nomor murid agar sesuai
            int temp = murid[i];
            murid[i] = murid[pos];
            murid[pos] = temp;
        }
    }

    // Output hasil ranking
    cout << "\nHasil Ranking Kelas:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Ranking " << i + 1
             << " : Murid ke-" << murid[i]
             << " dengan nilai " << nilai[i] << endl;
    }

    return 0;
}