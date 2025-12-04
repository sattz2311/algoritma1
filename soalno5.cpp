#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    float nilai_akhir;
};

int main() {
    int s;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> s;

    Mahasiswa mhs[s];  // array dengan jumlah mahasiswa sesuai input
    float total = 0;

    cout << "\n=== Input Nilai Mahasiswa ===" << endl;
    for (int i = 0; i < s; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;

        cout << "Nama         : ";
        cin >> mhs[i].nama;

        cout << "Nilai Akhir  : ";
        cin >> mhs[i].nilai_akhir;

        total += mhs[i].nilai_akhir;
    }

    float rata = total / s;
    cout << "\nRata-rata nilai kelas : " << rata << endl;

    return 0;
}
