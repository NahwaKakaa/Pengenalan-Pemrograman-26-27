// Modul 11 - Program 1: Pengolahan Data Teks Menggunakan String
// - Input nama depan, nama belakang, program studi, dan kalimat dengan getline()
// - Nama lengkap = nama depan + " " + nama belakang (operator +)
// - length() untuk jumlah karakter, substr() untuk 5 karakter awal nama,
//   find() untuk mencari kata "belajar", replace() untuk menggantinya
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

    cout << "\n========================================" << endl;
    cout << "           PENGOLAHAN STRING" << endl;
    cout << "========================================" << endl;
    cout << "Nama Lengkap        : " << namaLengkap << endl;
    cout << "Program Studi       : " << prodi << endl;
    cout << "Kalimat             : " << kalimat << endl;

    cout << "\nJumlah Karakter Nama    : " << namaLengkap.length() << endl;
    cout << "Jumlah Karakter Kalimat : " << kalimat.length() << endl;

    // substr(): ambil 5 karakter awal nama lengkap
    cout << "\n5 Karakter Awal Nama    : " << namaLengkap.substr(0, 5) << endl;

    // find(): cari kata "belajar" di dalam kalimat
    string kataCari = "belajar";
    size_t posisi = kalimat.find(kataCari);

    if (posisi != string::npos)
    {
        cout << "Kata \"" << kataCari << "\" ditemukan pada kalimat." << endl;

        // replace(): ganti "belajar" menjadi "mempelajari"
        kalimat.replace(posisi, kataCari.length(), "mempelajari");
        cout << "\nKalimat Setelah Diubah:" << endl;
        cout << kalimat << endl;
    }
    else
    {
        cout << "Kata \"" << kataCari << "\" tidak ditemukan pada kalimat." << endl;
        cout << "\nKalimat tidak diubah." << endl;
    }
    cout << "========================================" << endl;

    return 0;
}
