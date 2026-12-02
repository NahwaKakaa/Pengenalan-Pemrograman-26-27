// Modul 11 - Program 4: Pengolahan Data Nama Menggunakan Array dan String
#include <iostream>
#include <string>
using namespace std;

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
    string nama[10];
    int n;

    cout << "Jumlah mahasiswa (maks 10) : ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cout << "Nama ke-" << i + 1 << " : ";
        getline(cin, nama[i]);
    }

    cout << "\n=== DATA MAHASISWA ===" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << ". " << nama[i]
             << " | Karakter: " << hitungKarakter(nama[i])
             << " | 3 Karakter Awal: " << ambilTigaAwal(nama[i]) << endl;
    }

    string kata;
    cout << "\nMasukkan kata yang dicari : ";
    getline(cin, kata);

    int ditemukan = 0;
    cout << "\n=== HASIL PENCARIAN ===" << endl;
    for (int i = 0; i < n; i++)
    {
        if (mengandungKata(nama[i], kata))
        {
            cout << nama[i] << endl;
            ditemukan++;
        }
    }
    cout << "\nJumlah ditemukan : " << ditemukan << endl;

    return 0;
}
