// Modul 11 - Program 2: Menu Pengolahan String dengan switch-case
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string kalimat;
    int pilihan;

    cout << "Masukkan kalimat : ";
    getline(cin, kalimat);

    do
    {
        cout << "\n=== MENU PENGOLAHAN STRING ===" << endl;
        cout << "1. Hitung Jumlah Karakter" << endl;
        cout << "2. Ambil Sebagian Teks" << endl;
        cout << "3. Cari Kata" << endl;
        cout << "4. Ganti Kata" << endl;
        cout << "5. Tambahkan Teks" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilihan : ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan)
        {
        case 1:
            cout << "Jumlah karakter : " << kalimat.length() << endl;
            break;

        case 2:
        {
            int posisi, jumlah;
            cout << "Posisi awal     : ";
            cin >> posisi;
            cout << "Jumlah karakter : ";
            cin >> jumlah;
            cout << "Hasil           : " << kalimat.substr(posisi, jumlah) << endl;
            break;
        }

        case 3:
        {
            string kata;
            cout << "Kata yang dicari : ";
            getline(cin, kata);
            if (kalimat.find(kata) != string::npos)
                cout << "Hasil            : Kata ditemukan" << endl;
            else
                cout << "Hasil            : Kata tidak ditemukan" << endl;
            break;
        }

        case 4:
        {
            string kataLama, kataBaru;
            cout << "Kata lama : ";
            getline(cin, kataLama);
            cout << "Kata baru : ";
            getline(cin, kataBaru);

            int posisi = kalimat.find(kataLama);
            if (posisi != string::npos)
            {
                kalimat.replace(posisi, kataLama.length(), kataBaru);
                cout << "Hasil     : " << kalimat << endl;
            }
            else
            {
                cout << "Kata tidak ditemukan" << endl;
            }
            break;
        }

        case 5:
        {
            string tambahan;
            cout << "Teks tambahan : ";
            getline(cin, tambahan);
            kalimat += " " + tambahan;
            cout << "Hasil         : " << kalimat << endl;
            break;
        }

        case 6:
            cout << "Program selesai." << endl;
            break;

        default:
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 6);

    return 0;
}
