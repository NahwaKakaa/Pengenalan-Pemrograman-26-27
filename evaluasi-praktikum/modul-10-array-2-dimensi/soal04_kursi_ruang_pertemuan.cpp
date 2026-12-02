// Evaluasi Modul 10 - Soal 4: Sistem Kursi Ruang Pertemuan
// Array 2D kursi[5][6] : 0 = Kursi Kosong, 1 = Kursi Terisi
// - Menampilkan denah kursi serta jumlah kursi kosong dan terisi
// - Menerima nomor baris dan kolom untuk mengisi kursi kosong
// - Jika kursi sudah terisi, tampilkan "Kursi sudah digunakan"
// - Input baris 0 untuk selesai
#include <iostream>
#include <iomanip>
using namespace std;

const int BARIS = 5;
const int KOLOM = 6;

int kursi[BARIS][KOLOM] = {0};

void tampilDenah()
{
    int kosong = 0, terisi = 0;

    cout << "\n========== DENAH KURSI ==========" << endl;
    cout << "         ";
    for (int j = 0; j < KOLOM; j++)
        cout << "K" << setw(3) << left << j + 1;
    cout << endl;

    for (int i = 0; i < BARIS; i++)
    {
        cout << "Baris " << i + 1 << "  ";
        for (int j = 0; j < KOLOM; j++)
        {
            cout << setw(4) << left << kursi[i][j];
            if (kursi[i][j] == 1)
                terisi++;
            else
                kosong++;
        }
        cout << endl;
    }
    cout << "=================================" << endl;
    cout << "0 = Kosong, 1 = Terisi" << endl;
    cout << "Kursi Kosong : " << kosong << endl;
    cout << "Kursi Terisi : " << terisi << endl;
}

int main()
{
    int baris, kolom;

    tampilDenah();

    do
    {
        cout << "\nNomor baris (1-" << BARIS << ", 0 = selesai) : ";
        cin >> baris;
        if (baris == 0)
            break;

        cout << "Nomor kolom (1-" << KOLOM << ")              : ";
        cin >> kolom;

        if (baris < 1 || baris > BARIS || kolom < 1 || kolom > KOLOM)
        {
            cout << "Nomor baris atau kolom tidak valid." << endl;
        }
        else if (kursi[baris - 1][kolom - 1] == 1)
        {
            cout << "Kursi sudah digunakan" << endl;
        }
        else
        {
            kursi[baris - 1][kolom - 1] = 1;
            cout << "Kursi baris " << baris << " kolom " << kolom << " berhasil diisi." << endl;
            tampilDenah();
        }
    } while (true);

    cout << "\nDenah akhir:";
    tampilDenah();
    return 0;
}
