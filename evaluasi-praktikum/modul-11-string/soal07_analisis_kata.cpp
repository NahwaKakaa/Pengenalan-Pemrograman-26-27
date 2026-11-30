// Evaluasi Modul 11 - Soal 7: Analisis Array of String
// Sejumlah kata (maksimal 20) disimpan di array of string, lalu ditampilkan:
//   - kata terpanjang dan terpendek (function hitungPanjang())
//   - jumlah kata yang mengandung huruf tertentu (function mengandungHuruf(),
//     tidak membedakan huruf besar dan kecil)
//   - seluruh kata yang panjangnya lebih dari 5 karakter
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

const int MAKS = 20;

int hitungPanjang(string kata)
{
    return kata.length();
}

bool mengandungHuruf(string kata, char huruf)
{
    for (int i = 0; i < (int)kata.length(); i++)
    {
        if (tolower(kata[i]) == tolower(huruf))
            return true;
    }
    return false;
}

int main()
{
    string kata[MAKS];
    int n;

    cout << "Jumlah kata (maks " << MAKS << ") : ";
    cin >> n;
    while (n < 1 || n > MAKS)
    {
        cout << "Jumlah harus 1 - " << MAKS << ". Ulangi : ";
        cin >> n;
    }
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cout << "Kata ke-" << i + 1 << " : ";
        getline(cin, kata[i]);
    }

    int terpanjang = 0, terpendek = 0;
    for (int i = 1; i < n; i++)
    {
        if (hitungPanjang(kata[i]) > hitungPanjang(kata[terpanjang]))
            terpanjang = i;
        if (hitungPanjang(kata[i]) < hitungPanjang(kata[terpendek]))
            terpendek = i;
    }

    char huruf;
    cout << "\nHuruf yang dicari : ";
    cin >> huruf;

    int jumlahMengandung = 0;
    for (int i = 0; i < n; i++)
        if (mengandungHuruf(kata[i], huruf))
            jumlahMengandung++;

    cout << "\nData:" << endl;
    for (int i = 0; i < n; i++)
        cout << "    " << kata[i] << endl;

    cout << "\nKata Terpanjang : " << kata[terpanjang] << endl;
    cout << "Kata Terpendek  : " << kata[terpendek] << endl;
    cout << "Jumlah kata yang mengandung huruf '" << huruf << "' : " << jumlahMengandung << endl;

    cout << "Kata dengan panjang lebih dari 5 karakter : ";
    int jumlahPanjang = 0;
    for (int i = 0; i < n; i++)
    {
        if (hitungPanjang(kata[i]) > 5)
        {
            cout << kata[i] << " ";
            jumlahPanjang++;
        }
    }
    if (jumlahPanjang == 0)
        cout << "-";
    cout << endl;

    return 0;
}
