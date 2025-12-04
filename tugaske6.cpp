#include <iostream>
#include <chrono> // buat ngukur waktu
using namespace std;
using namespace std::chrono;

void tampilkanArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Fungsi untuk menyalin array
void salinArray(int sumber[], int tujuan[], int n) {
    for (int i = 0; i < n; i++) {
        tujuan[i] = sumber[i];
    }
}

// Bubble Sort dengan hitung perbandingan dan swap
void bubbleSort(int arr[], int n, int &perbandingan, int &swapCount) {
    perbandingan = 0;
    swapCount = 0;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            perbandingan++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
                swapCount++;
            }
        }
        if (!swapped)
            break;
    }
}

// Selection Sort dengan hitung perbandingan dan swap
void selectionSort(int arr[], int n, int &perbandingan, int &swapCount) {
    perbandingan = 0;
    swapCount = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            perbandingan++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
            swapCount++;
        }
    }
}

int main() {
    int n;

    cout << "========================================" << endl;
    cout << "  PERBANDINGAN BUBBLE SORT & SELECTION SORT" << endl;
    cout << "========================================" << endl;
    cout << endl;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    int dataAsli[n];
    int dataBubble[n];
    int dataSelection[n];

    cout << "Masukkan " << n << " angka:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << (i + 1) << ": ";
        cin >> dataAsli[i];
    }

    cout << "\n========================================" << endl;
    cout << "Data sebelum diurutkan:" << endl;
    tampilkanArray(dataAsli, n);
    cout << "========================================" << endl;
    cout << endl;

    // Salin array
    salinArray(dataAsli, dataBubble, n);
    salinArray(dataAsli, dataSelection, n);

    // =========================
    // Proses Bubble Sort
    // =========================
    int perbandinganBubble, swapBubble;
    auto startBubble = high_resolution_clock::now();
    bubbleSort(dataBubble, n, perbandinganBubble, swapBubble);
    auto endBubble = high_resolution_clock::now();
    auto durasiBubble = duration_cast<microseconds>(endBubble - startBubble).count();

    cout << ">>> BUBBLE SORT <<<" << endl;
    cout << "Hasil pengurutan: ";
    tampilkanArray(dataBubble, n);
    cout << "Jumlah perbandingan : " << perbandinganBubble << endl;
    cout << "Jumlah pertukaran   : " << swapBubble << endl;
    cout << "Waktu eksekusi      : " << durasiBubble << " mikrodetik" << endl;
    cout << endl;

    // =========================
    // Proses Selection Sort
    // =========================
    int perbandinganSelection, swapSelection;
    auto startSelection = high_resolution_clock::now();
    selectionSort(dataSelection, n, perbandinganSelection, swapSelection);
    auto endSelection = high_resolution_clock::now();
    auto durasiSelection = duration_cast<microseconds>(endSelection - startSelection).count();

    cout << ">>> SELECTION SORT <<<" << endl;
    cout << "Hasil pengurutan: ";
    tampilkanArray(dataSelection, n);
    cout << "Jumlah perbandingan : " << perbandinganSelection << endl;
    cout << "Jumlah pertukaran   : " << swapSelection << endl;
    cout << "Waktu eksekusi      : " << durasiSelection << " mikrodetik" << endl;
    cout << endl;

    // =========================
    // Kesimpulan
    // =========================

    cout << "KESIMPULAN:" << endl;
    cout << "Bubble Sort    : " << perbandinganBubble << " perbandingan, "
         << swapBubble << " swap, waktu " << durasiBubble<< endl;
    cout << "Selection Sort : " << perbandinganSelection << " perbandingan, "
         << swapSelection << " swap, waktu " << durasiSelection << endl;
    cout << endl;

    // Bandingkan efisiensi
    if (perbandinganBubble < perbandinganSelection)
        cout << "Bubble Sort lebih efisien dalam perbandingan." << endl;
    else if (perbandinganBubble > perbandinganSelection)
        cout << "Selection Sort lebih efisien dalam perbandingan." << endl;
    else
        cout << "Keduanya memiliki jumlah perbandingan yang sama." << endl;

    if (swapBubble < swapSelection)
        cout << "Bubble Sort melakukan lebih sedikit pertukaran." << endl;
    else if (swapBubble > swapSelection)
        cout << "Selection Sort melakukan lebih sedikit pertukaran." << endl;
    else
        cout << "Keduanya melakukan jumlah pertukaran yang sama." << endl;

    if (durasiBubble < durasiSelection)
        cout << "Waktu eksekusi: Bubble Sort lebih cepat." << endl;
    else if (durasiBubble > durasiSelection)
        cout << "Waktu eksekusi: Selection Sort lebih cepat." << endl;
    else
        cout << "Keduanya memiliki waktu eksekusi yang sama." << endl;


    return 0;
}
