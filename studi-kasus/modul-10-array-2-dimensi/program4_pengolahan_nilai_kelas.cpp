// Modul 10 - Program 4: Sistem Pengolahan Nilai Kelas dengan Array 2D
// - nilai[10][3] : baris = mahasiswa, kolom 0 = Tugas, kolom 1 = UTS, kolom 2 = UAS
// - Array 1D : nama, nilaiAkhir, grade, status
// - Nested for untuk input, while untuk validasi 0 - 100
// - Function hitungNilaiAkhir(), tentukanGrade(), cekLulus()
// - Procedure tampilData() dan tampilRekap(); menu do-while + switch-case
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAKS = 10;

int nilai[MAKS][3];
string nama[MAKS];
double nilaiAkhir[MAKS];
char grade[MAKS];
bool lulus[MAKS];
int jumlahMahasiswa = 0;

// Nilai Akhir = (Tugas x 30%) + (UTS x 30%) + (UAS x 40%)
double hitungNilaiAkhir(int tugas, int uts, int uas)
{
    return (tugas * 0.30) + (uts * 0.30) + (uas * 0.40);
}

char tentukanGrade(double nilaiAkhir)
{
    if (nilaiAkhir >= 80)
        return 'A';
    else if (nilaiAkhir >= 70)
        return 'B';
    else if (nilaiAkhir >= 60)
        return 'C';
    else if (nilaiAkhir >= 50)
        return 'D';
    else
        return 'E';
}

bool cekLulus(char grade)
{
    return grade == 'A' || grade == 'B' || grade == 'C';
}

void inputData()
{
    string komponen[3] = {"Tugas", "UTS  ", "UAS  "};

    cout << "Jumlah mahasiswa (maks " << MAKS << ") : ";
    cin >> jumlahMahasiswa;
    while (jumlahMahasiswa < 1 || jumlahMahasiswa > MAKS)
    {
        cout << "Jumlah harus 1 - " << MAKS << ". Ulangi : ";
        cin >> jumlahMahasiswa;
    }

    for (int i = 0; i < jumlahMahasiswa; i++)
    {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama        : ";
        getline(cin >> ws, nama[i]);

        // Nested for: kolom 0 = Tugas, 1 = UTS, 2 = UAS
        for (int j = 0; j < 3; j++)
        {
            cout << "Nilai " << komponen[j] << " : ";
            cin >> nilai[i][j];
            while (nilai[i][j] < 0 || nilai[i][j] > 100)
            {
                cout << "Nilai harus 0 - 100. Ulangi : ";
                cin >> nilai[i][j];
            }
        }

        // Simpan hasil function ke array masing-masing
        nilaiAkhir[i] = hitungNilaiAkhir(nilai[i][0], nilai[i][1], nilai[i][2]);
        grade[i] = tentukanGrade(nilaiAkhir[i]);
        lulus[i] = cekLulus(grade[i]);
    }
    cout << "\nData nilai berhasil disimpan." << endl;
}

void tampilData()
{
    cout << "=================================================================" << endl;
    cout << left << setw(4) << "No" << setw(12) << "Nama" << setw(8) << "Tugas" << setw(6) << "UTS"
         << setw(6) << "UAS" << setw(14) << "Nilai Akhir" << setw(8) << "Grade" << "Status" << endl;
    cout << "=================================================================" << endl;
    for (int i = 0; i < jumlahMahasiswa; i++)
    {
        cout << left << setw(4) << i + 1 << setw(12) << nama[i] << setw(8) << nilai[i][0]
             << setw(6) << nilai[i][1] << setw(6) << nilai[i][2]
             << fixed << setprecision(2) << setw(14) << nilaiAkhir[i]
             << setw(8) << grade[i] << (lulus[i] ? "Lulus" : "Tidak Lulus") << endl;
    }
    cout << "=================================================================" << endl;
}

void tampilRekap()
{
    int jumlahLulus = 0;
    double total = 0, tertinggi = nilaiAkhir[0], terendah = nilaiAkhir[0];

    for (int i = 0; i < jumlahMahasiswa; i++)
    {
        if (lulus[i])
            jumlahLulus++;
        total += nilaiAkhir[i];
        if (nilaiAkhir[i] > tertinggi)
            tertinggi = nilaiAkhir[i];
        if (nilaiAkhir[i] < terendah)
            terendah = nilaiAkhir[i];
    }

    cout << "========================================" << endl;
    cout << "              REKAP KELAS" << endl;
    cout << "========================================" << endl;
    cout << fixed << setprecision(2);
    cout << "Jumlah Mahasiswa      : " << jumlahMahasiswa << endl;
    cout << "Jumlah Lulus          : " << jumlahLulus << endl;
    cout << "Jumlah Tidak Lulus    : " << jumlahMahasiswa - jumlahLulus << endl;
    cout << "Rata-rata Kelas       : " << total / jumlahMahasiswa << endl;
    cout << "Nilai Tertinggi       : " << tertinggi << endl;
    cout << "Nilai Terendah        : " << terendah << endl;
    cout << "========================================" << endl;
}

void tampilMenu()
{
    cout << "\n========================================" << endl;
    cout << "          PENGOLAHAN NILAI KELAS" << endl;
    cout << "========================================" << endl;
    cout << "1. Input Data Nilai" << endl;
    cout << "2. Tampilkan Data Mahasiswa" << endl;
    cout << "3. Tampilkan Rekap Kelas" << endl;
    cout << "4. Keluar" << endl;
    cout << "========================================" << endl;
    cout << "Pilihan : ";
}

int main()
{
    int pilihan;

    do
    {
        tampilMenu();
        cin >> pilihan;
        cout << endl;

        if ((pilihan == 2 || pilihan == 3) && jumlahMahasiswa == 0)
        {
            cout << "Data belum diinput. Pilih menu 1 terlebih dahulu." << endl;
            continue;
        }

        switch (pilihan)
        {
        case 1:
            inputData();
            break;
        case 2:
            tampilData();
            break;
        case 3:
            tampilRekap();
            break;
        case 4:
            cout << "Program selesai." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 4);

    return 0;
}
