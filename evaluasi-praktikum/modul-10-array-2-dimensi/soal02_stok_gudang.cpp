// Evaluasi Modul 10 - Soal 2: Stok Barang per Gudang
// Array 2D stok[5][3] : baris = jenis barang, kolom = gudang
// Menghitung total stok setiap barang (per baris), total stok setiap gudang
// (per kolom, lewat function hitungTotalGudang()), dan gudang dengan stok terbanyak.
#include <iostream>
#include <iomanip>
using namespace std;

const int BARANG = 5;
const int GUDANG = 3;

// Function: total stok pada satu gudang (menjumlahkan satu kolom)
int hitungTotalGudang(int stok[][GUDANG], int gudang)
{
    int total = 0;
    for (int i = 0; i < BARANG; i++)
        total += stok[i][gudang];
    return total;
}

int main()
{
    int stok[BARANG][GUDANG];

    for (int i = 0; i < BARANG; i++)
    {
        cout << "Barang " << i + 1 << endl;
        for (int j = 0; j < GUDANG; j++)
        {
            cout << "  Stok di gudang " << j + 1 << " : ";
            cin >> stok[i][j];
        }
    }

    cout << "\n================================================" << endl;
    cout << "               STOK BARANG PER GUDANG" << endl;
    cout << "================================================" << endl;
    cout << left << setw(11) << "Barang";
    for (int j = 0; j < GUDANG; j++)
        cout << "Gudang " << setw(4) << j + 1;
    cout << "Total" << endl;
    cout << "------------------------------------------------" << endl;

    for (int i = 0; i < BARANG; i++)
    {
        int totalBarang = 0;
        cout << "Barang " << setw(4) << i + 1;
        for (int j = 0; j < GUDANG; j++)
        {
            cout << setw(11) << stok[i][j];
            totalBarang += stok[i][j];
        }
        cout << totalBarang << endl;
    }
    cout << "------------------------------------------------" << endl;

    int gudangTerbanyak = 0;
    for (int j = 0; j < GUDANG; j++)
    {
        int total = hitungTotalGudang(stok, j);
        cout << "Total Gudang " << j + 1 << " : " << total << endl;
        if (total > hitungTotalGudang(stok, gudangTerbanyak))
            gudangTerbanyak = j;
    }

    cout << "\nGudang dengan stok terbanyak : Gudang " << gudangTerbanyak + 1
         << " (" << hitungTotalGudang(stok, gudangTerbanyak) << ")" << endl;
    cout << "================================================" << endl;

    return 0;
}
