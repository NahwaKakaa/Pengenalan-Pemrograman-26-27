// Evaluasi Modul 11 - Soal 4: Nama Depan dan Nama Belakang
// - Nama depan    : substr() dari awal sampai spasi pertama (find())
// - Nama belakang : substr() setelah spasi terakhir (rfind())
// Contoh: Andi Pratama Saputra -> Andi / Saputra
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string namaLengkap;

    cout << "Nama Lengkap  : ";
    getline(cin, namaLengkap);

    size_t spasiPertama = namaLengkap.find(' ');
    size_t spasiTerakhir = namaLengkap.rfind(' ');

    if (spasiPertama == string::npos)
    {
        // Hanya satu kata
        cout << "Nama Depan    : " << namaLengkap << endl;
        cout << "Nama Belakang : -" << endl;
    }
    else
    {
        cout << "Nama Depan    : " << namaLengkap.substr(0, spasiPertama) << endl;
        cout << "Nama Belakang : " << namaLengkap.substr(spasiTerakhir + 1) << endl;
    }

    return 0;
}
