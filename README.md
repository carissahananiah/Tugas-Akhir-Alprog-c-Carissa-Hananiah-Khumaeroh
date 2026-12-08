# Tugas-Akhir-Alprog-c-Carissa-Hananiah-Khumaeroh
# SISTEM WISHLIST BARANG DENGAN PERENCANAAN TABUNGAN

## Smart Saving System

**Nama:** Carissa Hananiah Khumaeroh  
**Kelas:** MKB 1B

## 1. Deskripsi Proyek

Sistem Wishlist Barang dengan Perencanaan Tabungan merupakan proyek akhir mata kuliah Algoritma dan Pemrograman yang dikembangkan menggunakan bahasa C. Aplikasi yang dibuat dalam proyek ini diberi nama **Smart Saving System**.

Ide program ini berasal dari pengalaman mencatat barang yang ingin dibeli dan tabungan secara manual menggunakan buku atau kertas. Cara tersebut terkadang membuat proses menghitung total kebutuhan dana dan memantau perkembangan tabungan menjadi kurang praktis.

Smart Saving System dibuat untuk membantu mengelola wishlist barang, mencatat tabungan, menghitung kebutuhan dana, serta merencanakan target tabungan bulanan.

Program dijalankan melalui terminal dan menggunakan menu interaktif.

## 2. Fitur Program

Smart Saving System memiliki sepuluh fitur utama:

1. **Tambah Barang:** memasukkan nama barang, harga satuan, dan jumlah barang.
2. **Tampilkan Wishlist:** menampilkan daftar barang yang sudah dicatat.
3. **Hitung Total Wishlist:** menghitung total harga seluruh barang berdasarkan harga satuan dan jumlahnya.
4. **Tambah Tabungan:** mencatat transaksi tabungan berdasarkan tanggal.
5. **Tampilkan Riwayat Tabungan:** menampilkan seluruh transaksi tabungan.
6. **Cari Tabungan Bulanan:** mencari jumlah tabungan berdasarkan bulan dan tahun tertentu.
7. **Urutkan Wishlist:** mengurutkan barang berdasarkan total harga dari termurah hingga termahal.
8. **Cari Barang Wishlist:** mencari barang berdasarkan nama.
9. **Laporan Keuangan:** menampilkan total wishlist, total tabungan, serta sisa atau kekurangan dana.
10. **Hitung Target Tabungan Bulanan:** menghitung target tabungan menggunakan mekanisme rollover.

## 3. Konsep Pemrograman yang Digunakan

Program ini menerapkan beberapa materi yang dipelajari dalam mata kuliah Algoritma dan Pemrograman.

| Konsep | Penerapan |
|---|---|
| Input dan Output | Menggunakan `scanf()` dan `printf()` untuk menerima dan menampilkan data. |
| Variabel dan Operator | Menyimpan dan mengolah data barang serta tabungan. |
| Percabangan | Memeriksa pilihan menu dan melakukan validasi data. |
| Perulangan | Menampilkan menu secara berulang dan memproses data. |
| Fungsi | Membagi program menjadi beberapa fungsi dengan tugas berbeda. |
| Struct | Menggunakan `Barang` dan `Tabungan` untuk mengelompokkan data. |
| Array of Struct | Menyimpan maksimal 100 barang dan 100 transaksi tabungan. |
| Bubble Sort | Mengurutkan wishlist berdasarkan total harga secara ascending. |
| sequential Search | Mencari barang berdasarkan nama dengan memeriksa data satu per satu. |

### Fungsi yang Digunakan

Beberapa fungsi yang dibuat di luar fungsi `main()` adalah:

- `tambahBarang()`
- `tampilkanBarang()`
- `hitungTotalWishlist()`
- `tambahTabungan()`
- `tampilkanTabungan()`
- `cariTabungan()`
- `urutkanWishlist()`
- `cariBarang()`
- `laporanKeuangan()`
- `hitungTargetBulanan()`

Seluruh fungsi tersebut terdapat di dalam file `src/main.c`.

## 4. Algoritma Sorting dan Searching

### Bubble Sort

Bubble Sort digunakan untuk mengurutkan wishlist berdasarkan total harga setiap barang, yaitu harga satuan dikalikan jumlah barang.

Pengurutan dilakukan secara ascending, dari total harga termurah hingga termahal. Algoritma ini membandingkan dua data yang bersebelahan dan menukarnya apabila urutannya belum sesuai.

### sequential Search

sequential Search digunakan untuk mencari barang berdasarkan nama. Program memeriksa data wishlist satu per satu sampai barang ditemukan atau seluruh data selesai diperiksa.

Kedua algoritma tersebut diterapkan secara manual di dalam program.

## 5. Mekanisme Target Tabungan Bulanan

Target awal tabungan ditetapkan sebesar Rp500.000 per bulan. Program menggunakan mekanisme rollover untuk memperhitungkan kelebihan atau kekurangan tabungan pada bulan sebelumnya.

- Kelebihan tabungan akan mengurangi target bulan berikutnya.
- Kekurangan tabungan akan menambah target bulan berikutnya.

Sebagai contoh, apabila target awal Rp500.000 dan tabungan bulan pertama mencapai Rp600.000, terdapat kelebihan Rp100.000. Dengan demikian, target bulan berikutnya menjadi Rp400.000.

Perhitungan harus dilakukan secara berurutan dari satu bulan ke bulan berikutnya agar mekanisme rollover berjalan konsisten.

## 6. Contoh Data Demonstrasi

Berikut lima data simulasi yang dapat digunakan untuk mencoba fitur wishlist.

| No. | Nama Barang | Harga Satuan | Jumlah |
|---|---|---:|---:|
| 1 | Headset | Rp150.000 | 1 |
| 2 | Mouse | Rp50.000 | 1 |
| 3 | Keyboard | Rp120.000 | 1 |
| 4 | Flashdisk | Rp40.000 | 2 |
| 5 | Notebook | Rp25.000 | 2 |

Total harga seluruh wishlist dari contoh tersebut adalah **Rp450.000**.

Contoh transaksi tabungan:

| Tanggal | Bulan | Tahun | Jumlah |
|---:|---:|---:|---:|
| 15 | 11 | 2026 | Rp600.000 |

Seluruh data di atas merupakan data simulasi untuk demonstrasi program.

## 7. Cara Menjalankan Program

### Persyaratan

- Sistem operasi Windows.
- GCC sebagai compiler bahasa C.
- Visual Studio Code atau terminal yang dapat menjalankan perintah Windows.

Pastikan GCC sudah terpasang dan dapat digunakan melalui terminal.

### Menjalankan Aplikasi

Buka folder utama proyek melalui VS Code. Buka terminal pada folder tersebut, kemudian ketik:

```powershell
.\run.bat
```

File `run.bat` akan melakukan kompilasi terhadap `src/main.c` menggunakan GCC dan langsung menjalankan aplikasi.

Pengguna tidak perlu mengetik perintah kompilasi dan menjalankan file executable secara terpisah.

## 8. Struktur Folder Proyek

```text
TUGAS-AKHIR-ALPRO/
│
├── README.md
├── run.bat
├── .gitignore
│
├── src/
│   └── main.c
│
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
│
└── data/
```

## 9. Dokumentasi Proyek

Dokumentasi pendukung dapat diakses melalui tautan berikut:

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)
- [Kode Program](src/main.c)
- [File untuk Menjalankan Program](run.bat)

## 10. Batasan Program

Smart Saving System masih memiliki beberapa batasan:

- Data wishlist dan tabungan disimpan sementara menggunakan array.
- Data akan hilang ketika program ditutup.
- Kapasitas maksimal adalah 100 barang dan 100 transaksi tabungan.
- Program belum menyediakan penyimpanan permanen melalui file atau database.
- Program belum memiliki fitur pencatatan pengeluaran sehari-hari dan transaksi jual beli.
- Perhitungan target tabungan bulanan harus dilakukan secara berurutan.
- Program belum menyediakan fitur edit dan hapus data.

## 11. Compiler dan Pustaka

Program dikembangkan menggunakan bahasa C dengan compiler GCC.

Pustaka standar yang digunakan:

- `stdio.h` untuk proses input dan output.
- `string.h` untuk pengolahan string dan perbandingan nama barang.

Program tidak menggunakan pustaka eksternal.

## 12. Video Presentasi

**Tautan video presentasi:https://youtu.be/uwmQefcHFfI?si=L6Fmho6bRx_o4-P5** 