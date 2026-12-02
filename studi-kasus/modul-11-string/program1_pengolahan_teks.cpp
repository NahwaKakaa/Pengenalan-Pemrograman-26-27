// Modul 11 - Program 1: Pengolahan Data Teks Menggunakan String
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string namaDepan, namaBelakang, prodi, kalimat;

    cout << "Nama Depan     : ";
    getline(cin, namaDepan);
    cout << "Nama Belakang  : ";
    getline(cin, namaBelakang);
    cout << "Program Studi  : ";
    getline(cin, prodi);
    cout << "Kalimat        : ";
    getline(cin, kalimat);

    string namaLengkap = namaDepan + " " + namaBelakang;

    cout << "\n=== PENGOLAHAN STRING ===" << endl;
    cout << "Nama Lengkap   : " << namaLengkap << endl;
    cout << "Program Studi  : " << prodi << endl;
    cout << "Kalimat        : " << kalimat << endl;

    cout << "\nJumlah Karakter Nama    : " << namaLengkap.length() << endl;
    cout << "Jumlah Karakter Kalimat : " << kalimat.length() << endl;
    cout << "5 Karakter Awal Nama    : " << namaLengkap.substr(0, 5) << endl;

    // Cari kata "belajar", lalu ganti menjadi "mempelajari"
    int posisi = kalimat.find("belajar");
    if (posisi != string::npos)
    {
        cout << "Kata \"belajar\" ditemukan pada kalimat." << endl;
        kalimat.replace(posisi, 7, "mempelajari");
        cout << "\nKalimat Setelah Diubah:" << endl;
        cout << kalimat << endl;
    }
    else
    {
        cout << "Kata \"belajar\" tidak ditemukan pada kalimat." << endl;
    }

    return 0;
}
