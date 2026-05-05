#include <iostream>
#include <iomanip> // untuk format tabel (setw)
using namespace std;

int main(){
    int max = 100;
    int banyakJenis;

    char kode[100];
    string jenis[100];
    int harga[100];
    int jumlah[100];
    int subtotal[100];

    int total = 0;

    // Tampilan awal (layar masukan)
    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Kode Jenis  Harga" << endl;
    cout << "-----------------------------------------" << endl;
    cout << "D    Dada  Rp.2500" << endl;
    cout << "P    Paha  Rp.2000" << endl;
    cout << "S    Sayap Rp.1500" << endl;
    cout << "-----------------------------------------" << endl;

    cout << "Banyak Jenis : ";
    cin >> banyakJenis;

    // input
    for (int i = 0; i < banyakJenis; i++){
        cout << "\nJenis Ke-" << i + 1 << endl;

        cout << "Jenis Potong [D/P/S] : ";
        cin >> kode[i];

        cout << "Banyak Potong : ";
        cin >> jumlah[i];

        if (kode[i] == 'D' || kode[i] == 'd') {
            jenis[i] = "Dada";
            harga[i] = 2500;
        } else if (kode[i] == 'P' || kode[i] == 'p') {
            jenis[i] = "Paha";
            harga[i] = 2000;
        } else if (kode[i] == 'S' || kode[i] == 's') {
            jenis[i] = "Sayap";
            harga[i] = 1500;
        } else{
            jenis[i] = "Tidak valid";
            harga[i] = 0;
        }

        subtotal[i] = harga[i] * jumlah[i];
        total += subtotal[i];
    }

    double pajak = total * 0.10;
    double totalBayar = total + pajak;

    // output tabel
    system("clear");
    cout << "\n\nGEROBAK FRIED CHICKEN\n";
    cout << "------------------------------------------------------------------\n";
    cout << setw(5) << "No"
         << setw(15) << "Jenis"
         << setw(15) << "Harga"
         << setw(10) << "Banyak"
         << setw(15) << "Jumlah" << endl;

    cout << setw(5) << ""
         << setw(15) << "Potong"
         << setw(15) << "Satuan"
         << setw(10) << "Beli"
         << setw(15) << "Harga" << endl;

    cout << "------------------------------------------------------------------\n";

    for (int i = 0; i < banyakJenis; i++) {
        cout << setw(5) << i + 1
             << setw(15) << jenis[i]
             << setw(15) << harga[i]
             << setw(10) << jumlah[i]
             << setw(15) << subtotal[i] << endl;
    }

    cout << "------------------------------------------------------------------\n";

    cout << setw(45) << "Jumlah Bayar    : Rp " << total << endl;
    cout << setw(45) << "Pajak 10%       : Rp " << pajak << endl;
    cout << setw(45) << "Total Bayar     : Rp " << totalBayar << endl;

    return 0;
}