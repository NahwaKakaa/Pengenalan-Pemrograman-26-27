// Evaluasi Modul 10 - Soal 6: Pengolahan Data Produksi Pabrik
// Array 2D produksi[4][6] : baris = jenis produk, kolom = bulan
// Menu (do-while + switch-case), setiap proses utama dibuat function/procedure:
//   1) Tampilkan seluruh data produksi
//   2) Tampilkan total produksi setiap produk
//   3) Tampilkan total produksi setiap bulan
//   4) Cari produksi tertinggi
//   5) Cari produksi terendah
//   6) Keluar
// Data produksi diinput dengan nested for sebelum menu tampil.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int PRODUK = 4;
const int BULAN = 6;

int produksi[PRODUK][BULAN];
string namaProduk[PRODUK] = {"Produk A", "Produk B", "Produk C", "Produk D"};
string namaBulan[BULAN] = {"Januari", "Februari", "Maret", "April", "Mei", "Juni"};

void inputData()
{
    for (int i = 0; i < PRODUK; i++)
    {
        cout << namaProduk[i] << endl;
        for (int j = 0; j < BULAN; j++)
        {
            cout << "  Produksi " << setw(9) << left << namaBulan[j] << ": ";
            cin >> produksi[i][j];
        }
    }
}

void tampilData()
{
    cout << "\n============================================================" << endl;
    cout << "                     DATA PRODUKSI PABRIK" << endl;
    cout << "============================================================" << endl;
    cout << left << setw(10) << "Produk";
    for (int j = 0; j < BULAN; j++)
        cout << setw(9) << namaBulan[j].substr(0, 3);
    cout << endl;
    cout << "------------------------------------------------------------" << endl;
    for (int i = 0; i < PRODUK; i++)
    {
        cout << left << setw(10) << namaProduk[i];
        for (int j = 0; j < BULAN; j++)
            cout << setw(9) << produksi[i][j];
        cout << endl;
    }
    cout << "============================================================" << endl;
}

int totalProduk(int produk)
{
    int total = 0;
    for (int j = 0; j < BULAN; j++)
        total += produksi[produk][j];
    return total;
}

int totalBulan(int bulan)
{
    int total = 0;
    for (int i = 0; i < PRODUK; i++)
        total += produksi[i][bulan];
    return total;
}

void tampilTotalProduk()
{
    cout << "\nTOTAL PRODUKSI SETIAP PRODUK" << endl;
    for (int i = 0; i < PRODUK; i++)
        cout << left << setw(10) << namaProduk[i] << ": " << totalProduk(i) << endl;
}

void tampilTotalBulan()
{
    cout << "\nTOTAL PRODUKSI SETIAP BULAN" << endl;
    for (int j = 0; j < BULAN; j++)
        cout << left << setw(10) << namaBulan[j] << ": " << totalBulan(j) << endl;
}

// Mencari posisi produksi tertinggi (cariTertinggi = true) atau terendah
void cariProduksi(bool cariTertinggi)
{
    int barisCari = 0, kolomCari = 0;

    for (int i = 0; i < PRODUK; i++)
    {
        for (int j = 0; j < BULAN; j++)
        {
            if (cariTertinggi && produksi[i][j] > produksi[barisCari][kolomCari])
            {
                barisCari = i;
                kolomCari = j;
            }
            else if (!cariTertinggi && produksi[i][j] < produksi[barisCari][kolomCari])
            {
                barisCari = i;
                kolomCari = j;
            }
        }
    }

    cout << "\nProduksi " << (cariTertinggi ? "Tertinggi" : "Terendah") << endl;
    cout << "Produk : " << namaProduk[barisCari] << endl;
    cout << "Bulan  : " << namaBulan[kolomCari] << endl;
    cout << "Jumlah : " << produksi[barisCari][kolomCari] << endl;
}

void tampilMenu()
{
    cout << "\n==================================" << endl;
    cout << "     MENU DATA PRODUKSI PABRIK" << endl;
    cout << "==================================" << endl;
    cout << "1. Tampilkan seluruh data produksi" << endl;
    cout << "2. Tampilkan total produksi setiap produk" << endl;
    cout << "3. Tampilkan total produksi setiap bulan" << endl;
    cout << "4. Cari produksi tertinggi" << endl;
    cout << "5. Cari produksi terendah" << endl;
    cout << "6. Keluar" << endl;
    cout << "==================================" << endl;
    cout << "Pilihan : ";
}

int main()
{
    int pilihan;

    inputData();

    do
    {
        tampilMenu();
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            tampilData();
            break;
        case 2:
            tampilTotalProduk();
            break;
        case 3:
            tampilTotalBulan();
            break;
        case 4:
            cariProduksi(true);
            break;
        case 5:
            cariProduksi(false);
            break;
        case 6:
            cout << "Program selesai." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 6);

    return 0;
}
