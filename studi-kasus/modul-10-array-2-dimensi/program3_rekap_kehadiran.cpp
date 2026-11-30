// Modul 10 - Program 3: Rekap Kehadiran Mahasiswa dengan Array 2D
// - Maksimal 10 mahasiswa dan 8 pertemuan
// - hadir[10][8] : 1 = hadir, 0 = tidak hadir (divalidasi hanya 0 / 1)
// - Function: hitungHadir(), hitungPersentase(), tentukanStatus()
// - Menu do-while + switch-case; semua data diinput lewat menu 1
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAKS_MHS = 10;
const int MAKS_PERTEMUAN = 8;

int hadir[MAKS_MHS][MAKS_PERTEMUAN];
string nama[MAKS_MHS];
int jumlahMahasiswa = 0, jumlahPertemuan = 0;

int hitungHadir(int data[][MAKS_PERTEMUAN], int mahasiswa, int jumlahPertemuan)
{
    int total = 0;
    for (int j = 0; j < jumlahPertemuan; j++)
        total += data[mahasiswa][j];
    return total;
}

// Persentase Kehadiran = (Jumlah Hadir / Jumlah Pertemuan) x 100%
double hitungPersentase(int jumlahHadir, int jumlahPertemuan)
{
    return (double)jumlahHadir / jumlahPertemuan * 100;
}

string tentukanStatus(double persentase)
{
    if (persentase >= 75)
        return "Memenuhi";
    return "Tidak Memenuhi";
}

void inputData()
{
    cout << "Jumlah mahasiswa (maks " << MAKS_MHS << ") : ";
    cin >> jumlahMahasiswa;
    while (jumlahMahasiswa < 1 || jumlahMahasiswa > MAKS_MHS)
    {
        cout << "Jumlah harus 1 - " << MAKS_MHS << ". Ulangi : ";
        cin >> jumlahMahasiswa;
    }

    cout << "Jumlah pertemuan (maks " << MAKS_PERTEMUAN << ") : ";
    cin >> jumlahPertemuan;
    while (jumlahPertemuan < 1 || jumlahPertemuan > MAKS_PERTEMUAN)
    {
        cout << "Jumlah harus 1 - " << MAKS_PERTEMUAN << ". Ulangi : ";
        cin >> jumlahPertemuan;
    }

    // Nested for untuk input data kehadiran
    for (int i = 0; i < jumlahMahasiswa; i++)
    {
        cout << "\nNama mahasiswa ke-" << i + 1 << " : ";
        getline(cin >> ws, nama[i]);

        for (int j = 0; j < jumlahPertemuan; j++)
        {
            cout << "  Pertemuan " << j + 1 << " (1 = hadir, 0 = tidak) : ";
            cin >> hadir[i][j];
            while (hadir[i][j] != 0 && hadir[i][j] != 1)
            {
                cout << "  Input hanya 0 atau 1. Ulangi : ";
                cin >> hadir[i][j];
            }
        }
    }
    cout << "\nData kehadiran berhasil disimpan." << endl;
}

// Menampilkan tabel; jika hanyaTidakMemenuhi = true, hanya mahasiswa < 75%
void tampilTabel(bool hanyaTidakMemenuhi)
{
    int ditampilkan = 0;

    cout << "==================================================================" << endl;
    cout << left << setw(4) << "No" << setw(12) << "Nama" << setw(8) << "Hadir"
         << setw(12) << "Pertemuan" << setw(14) << "Persentase" << "Status" << endl;
    cout << "==================================================================" << endl;

    for (int i = 0; i < jumlahMahasiswa; i++)
    {
        int jumlahHadir = hitungHadir(hadir, i, jumlahPertemuan);
        double persentase = hitungPersentase(jumlahHadir, jumlahPertemuan);
        string status = tentukanStatus(persentase);

        if (hanyaTidakMemenuhi && persentase >= 75)
            continue;

        ditampilkan++;
        cout << left << setw(4) << i + 1 << setw(12) << nama[i] << setw(8) << jumlahHadir
             << setw(12) << jumlahPertemuan << fixed << setprecision(2)
             << right << setw(6) << persentase << "%" << left << "        " << status << endl;
    }

    if (ditampilkan == 0)
        cout << "Tidak ada mahasiswa yang ditampilkan." << endl;
    cout << "==================================================================" << endl;
}

void tampilRekapPertemuan()
{
    cout << "================================" << endl;
    cout << "      REKAP PER PERTEMUAN" << endl;
    cout << "================================" << endl;
    for (int j = 0; j < jumlahPertemuan; j++)
    {
        int jumlah = 0;
        for (int i = 0; i < jumlahMahasiswa; i++)
            jumlah += hadir[i][j];
        cout << "Pertemuan " << j + 1 << " : " << jumlah << " mahasiswa" << endl;
    }
    cout << "================================" << endl;
}

void tampilMenu()
{
    cout << "\n================================" << endl;
    cout << "        MENU KEHADIRAN" << endl;
    cout << "================================" << endl;
    cout << "1. Input Data Kehadiran" << endl;
    cout << "2. Tampilkan Data Mahasiswa" << endl;
    cout << "3. Tampilkan Rekap Pertemuan" << endl;
    cout << "4. Tampilkan Mahasiswa Tidak Memenuhi" << endl;
    cout << "5. Keluar" << endl;
    cout << "================================" << endl;
    cout << "Pilihan : ";
}

int main()
{
    int pilihan;

    do
    {
        tampilMenu();
        cin >> pilihan;
        cout << endl;

        if (pilihan >= 2 && pilihan <= 4 && jumlahMahasiswa == 0)
        {
            cout << "Data belum diinput. Pilih menu 1 terlebih dahulu." << endl;
            continue;
        }

        switch (pilihan)
        {
        case 1:
            inputData();
            break;
        case 2:
            tampilTabel(false);
            break;
        case 3:
            tampilRekapPertemuan();
            break;
        case 4:
            tampilTabel(true);
            break;
        case 5:
            cout << "Program selesai." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 5);

    return 0;
}
