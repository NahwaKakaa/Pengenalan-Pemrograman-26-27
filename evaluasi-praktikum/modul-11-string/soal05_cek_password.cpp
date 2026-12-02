// Evaluasi Modul 11 - Soal 5: Pemeriksaan Password
// Setiap ketentuan diperiksa oleh function terpisah.
#include <iostream>
#include <string>
using namespace std;

bool cekPanjang(string pw)
{
    return pw.length() >= 8;
}

bool cekHurufBesar(string pw)
{
    for (int i = 0; i < pw.length(); i++)
        if (pw[i] >= 'A' && pw[i] <= 'Z')
            return true;
    return false;
}

bool cekHurufKecil(string pw)
{
    for (int i = 0; i < pw.length(); i++)
        if (pw[i] >= 'a' && pw[i] <= 'z')
            return true;
    return false;
}

bool cekAngka(string pw)
{
    for (int i = 0; i < pw.length(); i++)
        if (pw[i] >= '0' && pw[i] <= '9')
            return true;
    return false;
}

int main()
{
    string pw;

    cout << "Password        : ";
    getline(cin, pw);

    cout << "\nPanjang cukup   : " << (cekPanjang(pw) ? "Ya" : "Tidak") << endl;
    cout << "Huruf besar     : " << (cekHurufBesar(pw) ? "Ada" : "Tidak Ada") << endl;
    cout << "Huruf kecil     : " << (cekHurufKecil(pw) ? "Ada" : "Tidak Ada") << endl;
    cout << "Angka           : " << (cekAngka(pw) ? "Ada" : "Tidak Ada") << endl;

    if (cekPanjang(pw) && cekHurufBesar(pw) && cekHurufKecil(pw) && cekAngka(pw))
        cout << "Status Password : VALID" << endl;
    else
        cout << "Status Password : TIDAK VALID" << endl;

    return 0;
}
