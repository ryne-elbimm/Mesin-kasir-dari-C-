#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string namaBarang;
    double harga;
    int jumlah;
    double total = 0, bayar, kembalian;
    char lagi;

    cout << fixed << setprecision(2);
    cout << "=== Selamat datang di BIMART ===\n";

    do {
        cout << "\nMasukkan nama barang: ";
        cin.ignore();
        getline(cin, namaBarang);
        cout << "Masukkan harga barang (Rp): ";
        cin >> harga;
        cout << "Masukkan jumlah barang: ";
        cin >> jumlah;

        double subtotal = harga * jumlah;
        total += subtotal;

        cout << "Subtotal: Rp " << subtotal << endl;

        cout << "\nTambah barang lagi? (y/n): ";
        cin >> lagi;
    } while (lagi == 'y' || lagi == 'Y');

    cout << "\n=====================================\n";
    cout << "Total belanja: Rp " << total << endl;
    cout << "Masukkan uang pembayaran: Rp ";
    cin >> bayar;

    if (bayar >= total) {
        kembalian = bayar - total;
        cout << "Kembalian: Rp " << kembalian << endl;
    } else {
        cout << "Uang kurang Rp " << total - bayar << endl;
    }

    cout << "=====================================\n";
    cout << "Terima kasih sudah berbelanja di BIMART\n";
    cout << "=====================================\n";

    return 0;
}
