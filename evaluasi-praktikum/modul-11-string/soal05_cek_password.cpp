// Evaluasi Modul 11 - Soal 5: Pemeriksaan Password
// Ketentuan (masing-masing diperiksa oleh function terpisah):
//   - minimal 8 karakter
//   - minimal satu huruf besar
//   - minimal satu huruf kecil
//   - minimal satu angka
// Perulangan memeriksa setiap karakter pada string.
#include <iostream>
#include <string>
using namespace std;

bool cekPanjang(string password)
{
    return password.length() >= 8;
}

bool cekHurufBesar(string password)
{
    for (int i = 0; i < (int)password.length(); i++)
        if (password[i] >= 'A' && password[i] <= 'Z')
            return true;
    return false;
}

bool cekHurufKecil(string password)
{
    for (int i = 0; i < (int)password.length(); i++)
        if (password[i] >= 'a' && password[i] <= 'z')
            return true;
    return false;
}

bool cekAngka(string password)
{
    for (int i = 0; i < (int)password.length(); i++)
        if (password[i] >= '0' && password[i] <= '9')
            return true;
    return false;
}

int main()
{
    string password;

    cout << "Password        : ";
    getline(cin, password);

    bool panjang = cekPanjang(password);
    bool besar = cekHurufBesar(password);
    bool kecil = cekHurufKecil(password);
    bool angka = cekAngka(password);

    cout << "\nPanjang cukup   : " << (panjang ? "Ya" : "Tidak") << endl;
    cout << "Huruf besar     : " << (besar ? "Ada" : "Tidak Ada") << endl;
    cout << "Huruf kecil     : " << (kecil ? "Ada" : "Tidak Ada") << endl;
    cout << "Angka           : " << (angka ? "Ada" : "Tidak Ada") << endl;
    cout << "Status Password : " << (panjang && besar && kecil && angka ? "VALID" : "TIDAK VALID") << endl;

    return 0;
}
