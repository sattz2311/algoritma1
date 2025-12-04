#include <iostream>
using namespace std;

const int MAX = 10;
int queueArr[MAX];
int front = -1, rear = -1;

// Inisialisasi Queue
void init() {
    front = rear = -1;
}

// Mengecek apakah queue kosong
bool isEmpty() {
    return (front == -1 && rear == -1);
}

// Mengecek apakah queue penuh
bool isFull() {
    return (rear == MAX - 1);
}

// Menambahkan elemen ke queue
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue penuh! Tidak bisa enqueue.\n";
    } else {
        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear++;
        }
        queueArr[rear] = value;
        cout << "Elemen " << value << " berhasil ditambahkan.\n";
    }
}

// Menghapus elemen dari queue
void dequeue() {
    if (isEmpty()) {
        cout << "Queue kosong! Tidak bisa dequeue.\n";
    } else {
        cout << "Elemen " << queueArr[front] << " dihapus dari queue.\n";
        if (front == rear) {
            front = rear = -1; // Reset jika sudah kosong
        } else {
            front++;
        }
    }
}

// Menampilkan isi queue
void display() {
    if (isEmpty()) {
        cout << "Queue kosong!\n";
    } else {
        cout << "Isi Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << queueArr[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    init();
    int pilihan, nilai;

    do {
        cout << "\n=== MENU QUEUE ===\n";
        cout << "1. Enqueue (Tambah Data)\n";
        cout << "2. Dequeue (Hapus Data)\n";
        cout << "3. Tampilkan Queue\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                enqueue(nilai);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 4);

    return 0;
}