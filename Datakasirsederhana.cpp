#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

// Prosedur tanpa parameter
void tampilkanMenu() {
    cout << "\n====DAFTAR BARANG ====" << endl;
    cout << "1. Sarden   : Rp 15.000" << endl;
    cout << "2. Sabun    : Rp 5.000" << endl;
    cout << "3. Minyak   : Rp 20.000" << endl;
    cout << "4. Gula     : Rp 12.000" << endl;
}
// Fungsi dengan parameter dan nilai balik 
int hitungTotal (int harga, int jumlah) {
    return harga * jumlah;
}

// Fungsi dengan nilai balik
double hitungDiskon (double total) {
    if (total >= 100000)
       return total * 0.10;
    else 
       return 0;
}

// Prosedur dengan parameter 
void cetakStruk (double subtotal, double diskon, double pajak, double totalBayar) {
    cout << "\n===== STRUK PEMBELIAN ====" << endl;
    cout << "Subtotal        : Rp" << subtotal << endl;
    cout << "Diskon          : Rp" << diskon << endl;
    cout << "Pajak (11%)     : Rp" << pajak << endl;
    cout << "Total Bayar     : Rp" << totalBayar << endl;

    time_t now = time (0);
    cout << "Tanggal         : " <<ctime (&now);
}

int main () {
    char ulang;

    do {
        tampilkanMenu() ;

        int pilihan, jumlah;
        int harga = 0;

        cout << "\nPilih barang : ";
        cin >> pilihan;

        cout << "Jumlah beli    : ";
        cin >> jumlah;

        // Percabangan
        switch (pilihan) {
            case 1:
                harga = 15000;
                break;
            case 2:
                 harga = 5000;
                 break;
            case 3:
                 harga = 20000;
                 break;
            case 4:
                 harga = 12000;
                 break;
            defalut:
                 cout << "Pilihan tidak tersedia!" << endl;
            return 0;     

        } 

        double subtotal = hitungTotal (harga, jumlah);
        double diskon = hitungDiskon (subtotal);
        double setelahDiskon = subtotal - diskon;
        double pajak = setelahDiskon * 0.11;
        double totalBayar = setelahDiskon + pajak;

        cetakStruk (subtotal, diskon, pajak, totalBayar) ;

        cout << "\n\nTransaksi lagi? (Y/T): ";
        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y');

    cout << "\nTerima kasih telah berbelanja!" << endl;
    return 0;

}


