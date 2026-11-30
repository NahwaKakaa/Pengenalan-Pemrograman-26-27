// Modul 11 - Program 3: Analisis Isi Kalimat dengan Perulangan
// for membaca setiap karakter, if-else menentukan jenisnya:
//   vokal (a, i, u, e, o beserta kapitalnya), konsonan (huruf selain vokal),
//   angka (0-9), dan spasi.
// Pengembangan: function bool cekVokal(char huruf).
// Catatan: untuk "Saya belajar C++ 2026" hasil yang benar adalah vokal 5 dan
// konsonan 7 (contoh di modul menulis 6 dan 6).
#include <iostream>
#include <string>
using namespace std;

bool cekVokal(char huruf)
{
    return huruf == 'a' || huruf == 'i' || huruf == 'u' || huruf == 'e' || huruf == 'o' ||
           huruf == 'A' || huruf == 'I' || huruf == 'U' || huruf == 'E' || huruf == 'O';
}

int main()
{
    string kalimat;
    int vokal = 0, konsonan = 0, angka = 0, spasi = 0;

    cout << "Masukkan kalimat : ";
    getline(cin, kalimat);

    for (int i = 0; i < (int)kalimat.length(); i++)
    {
        char c = kalimat[i];

        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        {
            if (cekVokal(c))
                vokal++;
            else
                konsonan++;
        }
        else if (c >= '0' && c <= '9')
        {
            angka++;
        }
        else if (c == ' ')
        {
            spasi++;
        }
    }

    cout << "\n================================" << endl;
    cout << "        ANALISIS KALIMAT" << endl;
    cout << "================================" << endl;
    cout << "Kalimat          : " << kalimat << endl;
    cout << "\nJumlah Karakter  : " << kalimat.length() << endl;
    cout << "Jumlah Vokal     : " << vokal << endl;
    cout << "Jumlah Konsonan  : " << konsonan << endl;
    cout << "Jumlah Angka     : " << angka << endl;
    cout << "Jumlah Spasi     : " << spasi << endl;
    cout << "================================" << endl;

    return 0;
}
