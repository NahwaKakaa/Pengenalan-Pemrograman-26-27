// Modul 11 - Program 3: Analisis Isi Kalimat dengan Perulangan
// Catatan: "Saya belajar C++ 2026" menghasilkan vokal 5 dan konsonan 7
// (contoh di modul menulis 6 dan 6).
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

    for (int i = 0; i < kalimat.length(); i++)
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
            angka++;
        else if (c == ' ')
            spasi++;
    }

    cout << "\n=== ANALISIS KALIMAT ===" << endl;
    cout << "Kalimat          : " << kalimat << endl;
    cout << "Jumlah Karakter  : " << kalimat.length() << endl;
    cout << "Jumlah Vokal     : " << vokal << endl;
    cout << "Jumlah Konsonan  : " << konsonan << endl;
    cout << "Jumlah Angka     : " << angka << endl;
    cout << "Jumlah Spasi     : " << spasi << endl;

    return 0;
}
