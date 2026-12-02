// Evaluasi Modul 11 - Soal 2: Menghitung Kemunculan Karakter
// tolower() membuat huruf besar dan kecil dianggap sama.
// Catatan: huruf 'a' pada "Saya Belajar Bahasa C++" muncul 7 kali (modul menulis 5).
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string kalimat;
    char dicari;
    int jumlah = 0;

    cout << "Kalimat           : ";
    getline(cin, kalimat);
    cout << "Karakter dicari   : ";
    cin >> dicari;

    for (int i = 0; i < kalimat.length(); i++)
    {
        if (tolower(kalimat[i]) == tolower(dicari))
            jumlah++;
    }

    cout << "Jumlah kemunculan : " << jumlah << endl;
    return 0;
}
