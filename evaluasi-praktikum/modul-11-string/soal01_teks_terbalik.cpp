// Evaluasi Modul 11 - Soal 1: Membalik Teks (KOMPUTER -> RETUPMOK)
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teks;

    cout << "Input  : ";
    getline(cin, teks);

    cout << "Output : ";
    for (int i = teks.length() - 1; i >= 0; i--)
        cout << teks[i];
    cout << endl;

    return 0;
}
