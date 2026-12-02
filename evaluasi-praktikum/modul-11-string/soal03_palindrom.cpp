// Evaluasi Modul 11 - Soal 3: Memeriksa Palindrom
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool cekPalindrom(string kata)
{
    int n = kata.length();
    for (int i = 0; i < n / 2; i++)
    {
        if (tolower(kata[i]) != tolower(kata[n - 1 - i]))
            return false;
    }
    return true;
}

int main()
{
    string kata;

    cout << "Input : ";
    getline(cin, kata);

    if (cekPalindrom(kata))
        cout << "Hasil : PALINDROM" << endl;
    else
        cout << "Hasil : BUKAN PALINDROM" << endl;

    return 0;
}
