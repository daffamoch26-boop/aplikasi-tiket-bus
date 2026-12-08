#include <iostream>
#include <string>
using namespace std;

int hitungTarif(int pilih) {
    if (pilih == 1) {
        return 50000;
    } else if (pilih == 2) {
        return 35000;
    } else if (pilih == 3) {
        return 25000;
    } else {
        return 0;
    }
}

int main() {

    string tujuan[3] = {
        "Malang - Surabaya",
        "Malang - Kediri",
        "Malang - Blitar"
    };

    int tarif[3] = {50000, 35000, 25000};

    int pilih, jumlah, harga, total;
    int totalSemua = 0;
    string ulang;

    do {

        cout << "\nDAFTAR TUJUAN BUS\n";

        for (int i = 0; i < 3; i++) {
            cout << i + 1 << ". " << tujuan[i] << endl;
            cout << "   Tarif: Rp" << tarif[i] << endl;
        }

        cout << "--------------------------------\n";

        cout << "Pilih tujuan bus: ";
        cin >> pilih;
        cout << "--------------------------------\n";

        harga = hitungTarif(pilih);

        if (harga == 0) {
            cout << "Tujuan tidak tersedia!\n";
            ulang = "Iya";

        } else {

            cout << "Masukkan jumlah penumpang: ";
            cin >> jumlah;
            cout << "--------------------------------\n";

            if (jumlah <= 0) {
                cout << "Jumlah penumpang tidak valid!\n";
                ulang = "Iya";

            } else {

                total = harga * jumlah;
                totalSemua = totalSemua + total;

                cout << "\n RINGKASAN PEMESANAN \n";
                cout << "Tujuan: " << tujuan[pilih - 1] << endl;
                cout << "Tarif: Rp" << harga << endl;
                cout << "Jumlah penumpang: " << jumlah << endl;
                cout << "Total pembayaran: Rp" << total << endl;
                cout << "----------------------------------\n";

                cout << "\nApakah ada pesanan tiket tambahan? ";
                cin >> ulang;
                cout << "----------------------------------\n";
            }
        }

    } while (ulang == "Iya" || ulang == "iya" || ulang == "IYA");

    cout << "\n======= TOTAL PEMBAYARAN =======\n";
    cout << "Total seluruh pesanan: Rp" << totalSemua << endl;
    cout << "--------------------------------\n";
    cout << "Terima kasih telah memesan tiket!\n";
    cout << "================================\n";

    return 0;
}
