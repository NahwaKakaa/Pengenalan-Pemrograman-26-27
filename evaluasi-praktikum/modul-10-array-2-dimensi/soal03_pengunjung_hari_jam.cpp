// Evaluasi Modul 10 - Soal 3: Rekap Pengunjung per Hari dan Jam
// Array 2D pengunjung[5][3] : baris = hari, kolom = waktu (Pagi, Siang, Sore)
// Menampilkan total pengunjung setiap hari, total setiap waktu pelayanan,
// rata-rata pengunjung (per hari dan per sesi), dan waktu pelayanan paling ramai.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int HARI = 5;
const int WAKTU = 3;

int main()
{
    int pengunjung[HARI][WAKTU];
    string namaWaktu[WAKTU] = {"Pagi", "Siang", "Sore"};

    for (int i = 0; i < HARI; i++)
    {
        cout << "Hari " << i + 1 << endl;
        for (int j = 0; j < WAKTU; j++)
        {
            cout << "  Pengunjung " << namaWaktu[j] << " : ";
            cin >> pengunjung[i][j];
        }
    }

    cout << "\n=============================================" << endl;
    cout << "             REKAP PENGUNJUNG" << endl;
    cout << "=============================================" << endl;
    cout << left << setw(9) << "Hari";
    for (int j = 0; j < WAKTU; j++)
        cout << setw(9) << namaWaktu[j];
    cout << "Total" << endl;
    cout << "---------------------------------------------" << endl;

    int totalSemua = 0;
    for (int i = 0; i < HARI; i++)
    {
        int totalHari = 0;
        cout << "Hari " << setw(4) << i + 1;
        for (int j = 0; j < WAKTU; j++)
        {
            cout << setw(9) << pengunjung[i][j];
            totalHari += pengunjung[i][j];
        }
        totalSemua += totalHari;
        cout << totalHari << endl;
    }
    cout << "---------------------------------------------" << endl;

    int totalWaktu[WAKTU];
    int waktuRamai = 0;
    for (int j = 0; j < WAKTU; j++)
    {
        totalWaktu[j] = 0;
        for (int i = 0; i < HARI; i++)
            totalWaktu[j] += pengunjung[i][j];

        cout << "Total " << setw(6) << namaWaktu[j] << ": " << totalWaktu[j] << endl;
        if (totalWaktu[j] > totalWaktu[waktuRamai])
            waktuRamai = j;
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal Seluruh Pengunjung     : " << totalSemua << endl;
    cout << "Rata-rata Pengunjung / Hari  : " << (double)totalSemua / HARI << endl;
    cout << "Rata-rata Pengunjung / Sesi  : " << (double)totalSemua / (HARI * WAKTU) << endl;
    cout << "Waktu Pelayanan Paling Ramai : " << namaWaktu[waktuRamai]
         << " (" << totalWaktu[waktuRamai] << " pengunjung)" << endl;
    cout << "=============================================" << endl;

    return 0;
}
