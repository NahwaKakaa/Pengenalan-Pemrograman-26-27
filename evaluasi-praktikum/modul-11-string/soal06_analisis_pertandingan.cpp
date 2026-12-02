// Evaluasi Modul 11 - Soal 6: Analisis Hasil Pertandingan
// (Soal ini sama dengan Evaluasi Modul 10 nomor 5; di modul 11 tertulis dengan awalan "Contoh:".)
// Array 2D gol[4][3] : baris = tim, kolom = pertandingan
// Menampilkan jumlah gol setiap tim (function hitungTotalGol()), rata-rata gol
// per pertandingan, tim dengan total gol tertinggi, dan jumlah pertandingan
// ketika masing-masing tim mencetak lebih dari 2 gol.
#include <iostream>
#include <iomanip>
using namespace std;

const int TIM = 4;
const int LAGA = 3;

int hitungTotalGol(int gol[][LAGA], int tim)
{
    int total = 0;
    for (int j = 0; j < LAGA; j++)
        total += gol[tim][j];
    return total;
}

int main()
{
    int gol[TIM][LAGA];

    for (int i = 0; i < TIM; i++)
    {
        cout << "Tim " << i + 1 << endl;
        for (int j = 0; j < LAGA; j++)
        {
            cout << "  Gol pertandingan " << j + 1 << " : ";
            cin >> gol[i][j];
        }
    }

    cout << "\n=================================================================" << endl;
    cout << "                    ANALISIS HASIL PERTANDINGAN" << endl;
    cout << "=================================================================" << endl;
    cout << left << setw(7) << "Tim" << setw(6) << "P1" << setw(6) << "P2" << setw(6) << "P3"
         << setw(12) << "Total Gol" << setw(12) << "Rata-rata" << "Laga > 2 Gol" << endl;
    cout << "-----------------------------------------------------------------" << endl;

    int timTerbaik = 0;
    for (int i = 0; i < TIM; i++)
    {
        int total = hitungTotalGol(gol, i);
        int lebihDua = 0;

        cout << "Tim " << setw(3) << i + 1;
        for (int j = 0; j < LAGA; j++)
        {
            cout << setw(6) << gol[i][j];
            if (gol[i][j] > 2)
                lebihDua++;
        }
        cout << setw(12) << total << fixed << setprecision(2) << setw(12)
             << (double)total / LAGA << lebihDua << endl;

        if (total > hitungTotalGol(gol, timTerbaik))
            timTerbaik = i;
    }
    cout << "=================================================================" << endl;

    cout << "\nTim dengan total gol tertinggi : Tim " << timTerbaik + 1
         << " (" << hitungTotalGol(gol, timTerbaik) << " gol)" << endl;

    return 0;
}
