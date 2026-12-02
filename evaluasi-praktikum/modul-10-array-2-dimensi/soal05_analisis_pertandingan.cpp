// Evaluasi Modul 10 - Soal 5: Analisis Hasil Pertandingan
// (Soal ini juga tercantum sebagai Evaluasi Modul 11 nomor 6.)
#include <iostream>
using namespace std;

int hitungTotalGol(int gol[4][3], int tim)
{
    int total = 0;
    for (int j = 0; j < 3; j++)
        total += gol[tim][j];
    return total;
}

int main()
{
    int gol[4][3];

    for (int i = 0; i < 4; i++)
    {
        cout << "Tim " << i + 1 << endl;
        for (int j = 0; j < 3; j++)
        {
            cout << "  Gol pertandingan " << j + 1 << " : ";
            cin >> gol[i][j];
        }
    }

    cout << "\n=== ANALISIS HASIL PERTANDINGAN ===" << endl;
    int timTerbaik = 0;
    for (int i = 0; i < 4; i++)
    {
        int total = hitungTotalGol(gol, i);
        int lebihDua = 0;
        for (int j = 0; j < 3; j++)
            if (gol[i][j] > 2)
                lebihDua++;

        cout << "Tim " << i + 1 << " : Total gol " << total
             << ", rata-rata " << total / 3.0
             << ", laga > 2 gol: " << lebihDua << endl;

        if (total > hitungTotalGol(gol, timTerbaik))
            timTerbaik = i;
    }

    cout << "\nTim dengan total gol tertinggi : Tim " << timTerbaik + 1
         << " (" << hitungTotalGol(gol, timTerbaik) << " gol)" << endl;

    return 0;
}
