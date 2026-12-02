// Evaluasi Modul 11 - Soal 4: Nama Depan dan Nama Belakang
// Nama depan = sebelum spasi pertama, nama belakang = setelah spasi terakhir.
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string namaLengkap;

    cout << "Nama Lengkap  : ";
    getline(cin, namaLengkap);

    int spasiPertama = namaLengkap.find(" ");
    int spasiTerakhir = namaLengkap.rfind(" ");

    cout << "Nama Depan    : " << namaLengkap.substr(0, spasiPertama) << endl;
    cout << "Nama Belakang : " << namaLengkap.substr(spasiTerakhir + 1) << endl;

    return 0;
}
