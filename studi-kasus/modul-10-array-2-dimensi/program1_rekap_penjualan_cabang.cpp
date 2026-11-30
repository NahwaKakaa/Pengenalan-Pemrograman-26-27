// Modul 10 - Program 1: Rekap Penjualan Cabang dengan Array 2D
// Array 2D penjualan[3][4]:
//   - Baris = Cabang (i)
//   - Kolom = Minggu (j)
// Data diinput dengan nested for, ditampilkan dalam bentuk tabel, lalu dihitung:
//   total & rata-rata setiap cabang, total setiap minggu, total seluruh penjualan,
//   dan cabang dengan total penjualan terbesar.
#include <iostream>
#include <iomanip>
using namespace std;

const int CABANG = 3;
const int MINGGU = 4;

int main()
{
    long long penjualan[CABANG][MINGGU];

    // Input data dengan nested for
    for (int i = 0; i < CABANG; i++)
    {
        cout << "Cabang " << i + 1 << endl;
        for (int j = 0; j < MINGGU; j++)
        {
            cout << "  Penjualan minggu " << j + 1 << " : ";
            cin >> penjualan[i][j];
        }
    }

    // Tampilkan tabel
    cout << "\n=======================================================" << endl;
    cout << "                 REKAP PENJUALAN CABANG" << endl;
    cout << "=======================================================" << endl;
    cout << left << setw(11) << "Cabang";
    for (int j = 0; j < MINGGU; j++)
        cout << "Minggu " << setw(4) << j + 1;
    cout << endl;
    cout << "-------------------------------------------------------" << endl;
    for (int i = 0; i < CABANG; i++)
    {
        cout << "Cabang " << setw(4) << i + 1;
        for (int j = 0; j < MINGGU; j++)
            cout << setw(11) << penjualan[i][j];
        cout << endl;
    }
    cout << "-------------------------------------------------------" << endl;

    // Total dan rata-rata setiap cabang (per baris)
    long long totalCabang[CABANG];
    long long totalSeluruh = 0;
    int cabangTerbesar = 0;

    cout << endl;
    for (int i = 0; i < CABANG; i++)
    {
        totalCabang[i] = 0;
        for (int j = 0; j < MINGGU; j++)
            totalCabang[i] += penjualan[i][j];

        totalSeluruh += totalCabang[i];
        if (totalCabang[i] > totalCabang[cabangTerbesar])
            cabangTerbesar = i;

        cout << "Total Cabang " << i + 1 << " : " << totalCabang[i] << endl;
    }

    cout << endl;
    for (int i = 0; i < CABANG; i++)
    {
        double rataRata = (double)totalCabang[i] / MINGGU;
        cout << "Rata-rata Cabang " << i + 1 << " : " << fixed << setprecision(2) << rataRata << endl;
    }

    // Total setiap minggu (per kolom)
    cout << endl;
    for (int j = 0; j < MINGGU; j++)
    {
        long long totalMinggu = 0;
        for (int i = 0; i < CABANG; i++)
            totalMinggu += penjualan[i][j];
        cout << "Total Minggu " << j + 1 << " : " << totalMinggu << endl;
    }

    cout << "\nTotal Seluruh Penjualan : " << totalSeluruh << endl;
    cout << "Penjualan Terbesar      : Cabang " << cabangTerbesar + 1 << endl;
    cout << "=======================================================" << endl;

    return 0;
}
