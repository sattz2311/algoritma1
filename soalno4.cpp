#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float ipk;
};

void tampildata(Mahasiswa m) {
    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama : " << m.nama << endl;
    cout << "NIM  : " << m.nim << endl;
    cout << "IPK  : " << m.ipk << endl;
}

int main() {
    Mahasiswa mhs[2]; // array untuk 2 mahasiswa

    cout << "=== Input Data Mahasiswa ===" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Masukkan nama : ";
        cin >> mhs[i].nama;
        cout << "Masukkan NIM  : ";
        cin >> mhs[i].nim;
        cout << "Masukkan IPK  : ";
        cin >> mhs[i].ipk;
    }

    cout << "\n=== Menampilkan Data Mahasiswa ===" << endl;
    for (int i = 0; i < 2; i++) {
        tampildata(mhs[i]);
    }

    return 0;
}
