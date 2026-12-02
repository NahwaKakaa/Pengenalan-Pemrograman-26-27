# Pengenalan Pemrograman 26/27

Kumpulan studi kasus dan evaluasi praktikum mata kuliah **Pengenalan Pemrograman** tahun ajaran 2026/2027.
Seluruh kode ditulis menggunakan **C++**.

## Struktur

```
.
├── studi-kasus/          # Langkah praktikum (programN_*.cpp) per modul
├── evaluasi-praktikum/   # Lembar evaluasi (soalN_*.cpp + jawaban.md untuk soal teori)
└── Asistensi/            # Kunci jawaban ujian asistensi
```

| Modul | Materi | Folder |
|---|---|---|
| 1 | Konsep Dasar Pemrograman | `modul-01-konsep-dasar-pemrograman` |
| 2 | Tipe Data dan Operator | `modul-02-tipe-data-dan-operator` |
| 3 | Percabangan If-Else | `modul-03-percabangan-if-else` |
| 4 | Percabangan Switch-Case | `modul-04-percabangan-switch-case` |
| 5 | Perulangan For | `modul-05-perulangan-for` |
| 6 | Perulangan While & Do-While | `modul-06-perulangan-while-do-while` |
| 7 | Procedure | `modul-07-procedure` |
| 8 | Function | `modul-08-function` |
| 9 | Array | `modul-09-array` |
| 10 | Array 2 Dimensi | `modul-10-array-2-dimensi` |
| 11 | String | `modul-11-string` |

Setiap folder modul ada di dalam `studi-kasus/` dan `evaluasi-praktikum/`.

| Asistensi | Materi | File |
|---|---|---|
| II | Modul 5 – 8: Bank Sampah "UMI Hijau" (for, while/do-while, procedure, function), stambuk ganjil | `Asistensi/AsistensiII_Ganjil.cpp` |
| II | Modul 5 – 8: Bank Sampah "UMI Hijau", stambuk genap (menu dan angka berbeda) | `Asistensi/AsistensiII_Genap.cpp` |

**File `.exe` Modul 7 – 11:** setiap program Modul 7 sampai 11 juga tersedia dalam versi Windows (`.exe`) di samping file `.cpp`-nya. File ini bisa langsung dijalankan di Windows 64-bit tanpa memasang compiler.

## Catatan

- Stambuk disimpan sebagai `string` (atau `long long`), karena angka 11 digit melebihi batas tipe `int`.
- Modul 2 Program 6: contoh output di modul menulis 82.50, tetapi rumus `(80 + 75 + 90) / 3` menghasilkan 81.67. Program mengikuti rumus.
- Modul 3 Program 3: kode di modul memakai `int nim`, yang overflow untuk input `13020260001`. Diganti `long long`.
- Modul 7 Evaluasi 1: tarif layanan cetak tidak disebutkan di modul. Dipakai asumsi Print Hitam Putih Rp500, Print Warna Rp1.500, Fotokopi Rp300, dan Scan Rp1.000 per lembar.
- Modul 7 Evaluasi 3: tarif air ditentukan oleh total pemakaian (misalnya 15 m³ seluruhnya Rp3.000/m³), bukan tarif bertingkat.
- Modul 7 Evaluasi 4: harga paket tidak disebutkan di modul. Dipakai asumsi Harian Rp10.000, Mingguan Rp50.000, dan Bulanan Rp150.000.
- Modul 8 Program 2: input dibaca sebagai `string` lalu diubah dengan `stod()`, dan hasil ditampilkan lewat `to_string()`. Faktorial dibatasi 0–12 karena 13! melebihi kapasitas `int`.
- Modul 8 Program 3 dan Evaluasi 3: array belum dibahas, jadi setiap function memperbarui hasil sementara (total, min, max, genap, ganjil) setiap kali satu bilangan diinput.
- Modul 8 Program 4: harga barang tidak disebutkan di Modul 8, jadi dipakai daftar harga dari Modul 9 Program 5 (beli/jual): Buku Rp7.000/Rp10.000, Pensil Rp3.000/Rp5.000, Pulpen Rp5.000/Rp7.500, Penghapus Rp2.500/Rp4.000.
- Modul 8 Evaluasi 1: aturan lembur tidak disebutkan. Dipakai asumsi jam normal 40 jam, kelebihannya dibayar 1,5 × tarif per jam.
- Modul 8 Evaluasi 2: tarif tidak disebutkan. Dipakai tarif blok bertingkat Rp1.000/kWh (100 kWh pertama), Rp1.500/kWh (101–200), Rp2.000/kWh (di atas 200), ditambah administrasi Rp5.000.
- Modul 8 Evaluasi 5: besar diskon tidak disebutkan. Dipakai asumsi diskon belanja 10% (≥ Rp500.000) atau 5% (≥ Rp250.000), ditambah diskon member 5%.
- Modul 8 Evaluasi 10: transaksi valid jika harga beli, harga jual, dan jumlah lebih dari 0. Transaksi tidak valid tidak ikut dijumlahkan.

## Cara compile & menjalankan

Butuh compiler C++ (misalnya `g++` dari MinGW di Windows, atau `build-essential` di Linux).

```bash
g++ -std=c++17 -Wall -o program main.cpp
./program        # Linux / macOS
program.exe      # Windows
```
- Modul 9 Program 2: indeks yang ditampilkan dimulai dari 0, sesuai contoh output modul.
- Modul 9 Program 3: array diberi nama `angka` karena nama `data` bentrok dengan `std::data` saat memakai `using namespace std` di C++17.
- Modul 9 Program 4, Program 3, Evaluasi 3, dan Evaluasi 5: jumlah data tidak dibatasi di modul, sedangkan array butuh ukuran tetap. Dipakai batas maksimal 50.
- Modul 9 Evaluasi 6: dibuat langsung versi akhir dengan pilihan switch-case (geser ke kanan / ke kiri), yang sudah mencakup tahap geser ke kanan.
- Modul 10 Program 3 dan 4: semua data diinput lewat menu 1 (Input Data). Menu lain menampilkan pesan "Data belum diinput" jika dipilih sebelum ada data.
- Modul 10 Evaluasi: berisi 6 soal (soal 4-6 ada di halaman berikutnya pada modul). Semua data diinput pengguna karena modul tidak memberi data contoh. Soal 4 memulai denah dengan semua kursi kosong; input baris 0 untuk selesai. Soal 6 memakai nama Produk A-D dan bulan Januari-Juni.
- Modul 11 Program 3: untuk "Saya belajar C++ 2026" program menghasilkan vokal 5 dan konsonan 7. Contoh di modul menulis 6 dan 6, tetapi hitungan yang benar adalah vokal a-a-e-a-a dan konsonan S-y-b-l-j-r-C.
- Modul 11 Evaluasi 2: untuk "Saya Belajar Bahasa C++" dan huruf 'a' program menghasilkan 7 (contoh di modul menulis 5).
- Modul 11 Evaluasi 3 dan 7: pemeriksaan palindrom dan pencarian huruf tidak membedakan huruf besar dan kecil. Evaluasi 7 dibatasi maksimal 20 kata.
- Modul 11 Evaluasi 6 (gol tim, array 2D) sama dengan Modul 10 Evaluasi 5; di Modul 11 tertulis dengan awalan "Contoh:". File-nya ada di kedua folder. Tabel "Aturan Penilaian" Evaluasi 11 juga sama dengan milik Modul 10.
