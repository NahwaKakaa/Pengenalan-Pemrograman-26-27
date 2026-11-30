// Evaluasi Modul 10 - Soal 1: Data Suhu Beberapa Kota
// Array 2D suhu[4][5] : baris = kota, kolom = hari
// Menampilkan seluruh data, rata-rata suhu setiap kota, suhu tertinggi,
// suhu terendah, dan kota dengan rata-rata suhu tertinggi.
#include <iostream>
#include <iomanip>
using namespace std;

const int KOTA = 4;
const int HARI = 5;

int main()
{
    double suhu[KOTA][HARI];
    double rataRata[KOTA];

    for (int i = 0; i < KOTA; i++)
    {
        cout << "Kota " << i + 1 << endl;
        for (int j = 0; j < HARI; j++)
        {
            cout << "  Suhu hari " << j + 1 << " : ";
            cin >> suhu[i][j];
        }
    }

    double tertinggi = suhu[0][0], terendah = suhu[0][0];
    int kotaTertinggi = 0, kotaTerendah = 0, hariTertinggi = 0, hariTerendah = 0;
    int kotaRataTertinggi = 0;

    for (int i = 0; i < KOTA; i++)
    {
        double total = 0;
        for (int j = 0; j < HARI; j++)
        {
            total += suhu[i][j];
            if (suhu[i][j] > tertinggi)
            {
                tertinggi = suhu[i][j];
                kotaTertinggi = i;
                hariTertinggi = j;
            }
            if (suhu[i][j] < terendah)
            {
                terendah = suhu[i][j];
                kotaTerendah = i;
                hariTerendah = j;
            }
        }
        rataRata[i] = total / HARI;
        if (rataRata[i] > rataRata[kotaRataTertinggi])
            kotaRataTertinggi = i;
    }

    cout << fixed << setprecision(1);
    cout << "\n=========================================================" << endl;
    cout << "                    DATA SUHU KOTA" << endl;
    cout << "=========================================================" << endl;
    cout << left << setw(8) << "Kota";
    for (int j = 0; j < HARI; j++)
        cout << "Hari " << setw(3) << j + 1;
    cout << "Rata-rata" << endl;
    cout << "---------------------------------------------------------" << endl;
    for (int i = 0; i < KOTA; i++)
    {
        cout << "Kota " << setw(3) << i + 1;
        for (int j = 0; j < HARI; j++)
            cout << setw(8) << suhu[i][j];
        cout << setprecision(2) << rataRata[i] << setprecision(1) << endl;
    }
    cout << "=========================================================" << endl;

    cout << "\nSuhu Tertinggi : " << tertinggi << " (Kota " << kotaTertinggi + 1
         << ", Hari " << hariTertinggi + 1 << ")" << endl;
    cout << "Suhu Terendah  : " << terendah << " (Kota " << kotaTerendah + 1
         << ", Hari " << hariTerendah + 1 << ")" << endl;
    cout << "Kota dengan rata-rata suhu tertinggi : Kota " << kotaRataTertinggi + 1
         << " (" << setprecision(2) << rataRata[kotaRataTertinggi] << ")" << endl;

    return 0;
}
