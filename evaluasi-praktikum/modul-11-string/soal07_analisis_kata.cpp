// Evaluasi Modul 11 - Soal 7: Analisis Array of String
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int hitungPanjang(string kata)
{
    return kata.length();
}

bool mengandungHuruf(string kata, char huruf)
{
    for (int i = 0; i < kata.length(); i++)
        if (tolower(kata[i]) == tolower(huruf))
            return true;
    return false;
}

int main()
{
    string kata[20];
    int n;
    char huruf;

    cout << "Jumlah kata (maks 20) : ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cout << "Kata ke-" << i + 1 << " : ";
        getline(cin, kata[i]);
    }

    cout << "Huruf yang dicari : ";
    cin >> huruf;

    int terpanjang = 0, terpendek = 0, jumlahHuruf = 0;
    for (int i = 0; i < n; i++)
    {
        if (hitungPanjang(kata[i]) > hitungPanjang(kata[terpanjang]))
            terpanjang = i;
        if (hitungPanjang(kata[i]) < hitungPanjang(kata[terpendek]))
            terpendek = i;
        if (mengandungHuruf(kata[i], huruf))
            jumlahHuruf++;
    }

    cout << "\nData:" << endl;
    for (int i = 0; i < n; i++)
        cout << "    " << kata[i] << endl;

    cout << "\nKata Terpanjang : " << kata[terpanjang] << endl;
    cout << "Kata Terpendek  : " << kata[terpendek] << endl;
    cout << "Jumlah kata yang mengandung huruf '" << huruf << "' : " << jumlahHuruf << endl;

    cout << "Kata lebih dari 5 karakter : ";
    for (int i = 0; i < n; i++)
        if (hitungPanjang(kata[i]) > 5)
            cout << kata[i] << " ";
    cout << endl;

    return 0;
}
