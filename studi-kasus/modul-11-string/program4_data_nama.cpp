// Modul 11 - Program 4: Pengolahan Data Nama Menggunakan Array dan String
// - Maksimal 10 nama disimpan di string nama[10], diinput dengan for + getline()
// - Function: hitungKarakter(), mengandungKata() (memakai find()), ambilTigaAwal()
// - Menampilkan tabel nama, jumlah karakter, 3 karakter awal; lalu mencari nama
//   yang mengandung kata tertentu dan menghitung jumlahnya
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAKS = 10;

int hitungKarakter(string nama)
{
    return nama.length();
}

bool mengandungKata(string nama, string kata)
{
    return nama.find(kata) != string::npos;
}

string ambilTigaAwal(string nama)
{
    return nama.substr(0, 3);
}

int main()
{
    string nama[MAKS];
    int n;

    cout << "Jumlah mahasiswa : ";
    cin >> n;
    while (n < 1 || n > MAKS)
    {
        cout << "Jumlah harus 1 - " << MAKS << ". Ulangi : ";
        cin >> n;
    }
    cin.ignore();

    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Nama ke-" << i + 1 << " : ";
        getline(cin, nama[i]);
    }

    cout << "\n=================================================" << endl;
    cout << "                 DATA MAHASISWA" << endl;
    cout << "=================================================" << endl;
    cout << left << setw(5) << "No" << setw(22) << "Nama" << setw(11) << "Karakter" << "3 Karakter Awal" << endl;
    cout << "-------------------------------------------------" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << left << setw(5) << i + 1 << setw(22) << nama[i]
             << setw(11) << hitungKarakter(nama[i]) << ambilTigaAwal(nama[i]) << endl;
    }
    cout << "=================================================" << endl;

    string kata;
    cout << "\nMasukkan kata yang dicari : ";
    getline(cin, kata);

    int ditemukan = 0;
    cout << "\n================================" << endl;
    cout << "         HASIL PENCARIAN" << endl;
    cout << "================================" << endl;
    for (int i = 0; i < n; i++)
    {
        if (mengandungKata(nama[i], kata))
        {
            cout << nama[i] << endl;
            ditemukan++;
        }
    }
    if (ditemukan == 0)
        cout << "Tidak ada nama yang mengandung \"" << kata << "\"" << endl;

    cout << "\nJumlah ditemukan : " << ditemukan << endl;
    cout << "================================" << endl;

    return 0;
}
