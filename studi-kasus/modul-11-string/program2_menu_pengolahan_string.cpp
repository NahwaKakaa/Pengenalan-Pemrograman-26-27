// Modul 11 - Program 2: Menu Pengolahan String dengan switch-case
// Menu: hitung karakter (.length()), ambil sebagian teks (substr()), cari kata (find()),
// ganti kata (replace()), tambahkan teks (+=). Program berhenti di menu 6.
#include <iostream>
#include <string>
using namespace std;

void tampilMenu()
{
    cout << "\n================================" << endl;
    cout << "     MENU PENGOLAHAN STRING" << endl;
    cout << "================================" << endl;
    cout << "1. Hitung Jumlah Karakter" << endl;
    cout << "2. Ambil Sebagian Teks" << endl;
    cout << "3. Cari Kata" << endl;
    cout << "4. Ganti Kata" << endl;
    cout << "5. Tambahkan Teks" << endl;
    cout << "6. Keluar" << endl;
    cout << "================================" << endl;
    cout << "Pilihan : ";
}

int main()
{
    string kalimat;
    int pilihan;

    cout << "Masukkan kalimat : ";
    getline(cin, kalimat);

    do
    {
        tampilMenu();
        cin >> pilihan;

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

            if (posisi < 0 || posisi >= (int)kalimat.length() || jumlah < 0)
                cout << "Posisi atau jumlah karakter tidak valid." << endl;
            else
                cout << "Hasil           : " << kalimat.substr(posisi, jumlah) << endl;
            break;
        }

        case 3:
        {
            string kata;
            cout << "Kata yang dicari : ";
            getline(cin >> ws, kata);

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
            getline(cin >> ws, kataLama);
            cout << "Kata baru : ";
            getline(cin >> ws, kataBaru);

            size_t posisi = kalimat.find(kataLama);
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
            getline(cin >> ws, tambahan);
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

        // Tampilkan kembali hasil pengolahan string
        if (pilihan >= 1 && pilihan <= 5)
            cout << "\nKalimat saat ini : " << kalimat << endl;
    } while (pilihan != 6);

    return 0;
}
