// Evaluasi Modul 11 - Soal 2: Menghitung Kemunculan Karakter
// Tanpa membedakan huruf besar dan kecil: setiap karakter diubah ke huruf kecil
// dengan tolower() sebelum dibandingkan.
// Catatan: untuk "Saya Belajar Bahasa C++" dan karakter 'a' hasil yang benar
// adalah 7 (Saya 2, Belajar 2, Bahasa 3); contoh di modul menulis 5.
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int hitungKemunculan(string kalimat, char dicari)
{
    int jumlah = 0;
    char target = tolower(dicari);
    for (int i = 0; i < (int)kalimat.length(); i++)
    {
        if (tolower(kalimat[i]) == target)
            jumlah++;
    }
    return jumlah;
}

int main()
{
    string kalimat;
    char dicari;

    cout << "Kalimat           : ";
    getline(cin, kalimat);
    cout << "Karakter dicari   : ";
    cin >> dicari;

    cout << "Jumlah kemunculan : " << hitungKemunculan(kalimat, dicari) << endl;
    return 0;
}
