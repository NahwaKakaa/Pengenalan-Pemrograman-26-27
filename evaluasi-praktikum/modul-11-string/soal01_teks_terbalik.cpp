// Evaluasi Modul 11 - Soal 1: Membalik Teks
// Perulangan membaca karakter dari indeks terakhir ke indeks pertama.
// Contoh: KOMPUTER -> RETUPMOK
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teks, hasil = "";

    cout << "Input  : ";
    getline(cin, teks);

    for (int i = (int)teks.length() - 1; i >= 0; i--)
        hasil += teks[i];

    cout << "Output : " << hasil << endl;
    return 0;
}
