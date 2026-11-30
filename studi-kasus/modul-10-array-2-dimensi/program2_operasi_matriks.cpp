// Modul 10 - Program 2: Operasi Matriks dengan Array 2D
// - Matriks A dan B (3 x 3) diinput dengan nested for
// - Menu do-while + switch-case
// - Procedure tampilMatriks() untuk menampilkan matriks
// - Procedure terpisah untuk penjumlahan, pengurangan, dan transpose:
//     C[i][j] = A[i][j] + B[i][j]
//     C[i][j] = A[i][j] - B[i][j]
//     Transpose[j][i] = A[i][j]
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int N = 3;

int A[N][N], B[N][N], C[N][N];

void inputMatriks(int M[N][N], string nama)
{
    cout << "Input Matriks " << nama << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << "  " << nama << "[" << i << "][" << j << "] : ";
            cin >> M[i][j];
        }
    }
}

void tampilMatriks(int M[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            cout << setw(4) << M[i][j];
        cout << endl;
    }
}

void jumlahMatriks()
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            C[i][j] = A[i][j] + B[i][j];
}

void kurangMatriks()
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            C[i][j] = A[i][j] - B[i][j];
}

void transposeMatriks()
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            C[j][i] = A[i][j];
}

void tampilMenu()
{
    cout << "\n===============================" << endl;
    cout << "      MENU OPERASI MATRIKS" << endl;
    cout << "===============================" << endl;
    cout << "1. Tampilkan Matriks A dan B" << endl;
    cout << "2. Penjumlahan Matriks" << endl;
    cout << "3. Pengurangan Matriks" << endl;
    cout << "4. Transpose Matriks A" << endl;
    cout << "5. Keluar" << endl;
    cout << "===============================" << endl;
    cout << "Pilihan : ";
}

int main()
{
    int pilihan;

    inputMatriks(A, "A");
    inputMatriks(B, "B");

    do
    {
        tampilMenu();
        cin >> pilihan;
        cout << endl;

        switch (pilihan)
        {
        case 1:
            cout << "Matriks A\n" << endl;
            tampilMatriks(A);
            cout << "\nMatriks B\n" << endl;
            tampilMatriks(B);
            break;
        case 2:
            jumlahMatriks();
            cout << "Hasil Penjumlahan (A + B)\n" << endl;
            tampilMatriks(C);
            break;
        case 3:
            kurangMatriks();
            cout << "Hasil Pengurangan (A - B)\n" << endl;
            tampilMatriks(C);
            break;
        case 4:
            transposeMatriks();
            cout << "Transpose Matriks A\n" << endl;
            tampilMatriks(C);
            break;
        case 5:
            cout << "Program selesai." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia." << endl;
        }
    } while (pilihan != 5);

    return 0;
}
