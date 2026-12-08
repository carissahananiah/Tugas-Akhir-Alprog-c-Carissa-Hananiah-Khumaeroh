# RANCANGAN PROGRAM

## Sistem Wishlist dengan Perencanaan Tabungan (Smart Saving)

### 1. Gambaran Umum Program

Smart Saving adalah program sederhana untuk membantu mengelola wishlist dan tabungan pribadi. Program ini dibuat menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Pengguna dapat memilih fitur yang ingin digunakan melalui menu utama.

Melalui program ini, pengguna bisa mencatat barang yang ingin dibeli, mengetahui total dana yang dibutuhkan, dan menyimpan riwayat tabungan. Program juga menyediakan fitur untuk mencari dan mengurutkan barang, melihat laporan keuangan, serta menghitung target tabungan setiap bulan.

Data disimpan sementara menggunakan array selama program masih berjalan. Jadi, ketika program ditutup, data yang sudah dimasukkan tidak tersimpan secara permanen.

### 2. Rancangan Fitur dan Menu

Smart Saving memiliki menu utama yang berisi beberapa fitur. Setiap nomor memiliki fungsi yang berbeda sesuai kebutuhan pengguna.

| Nomor | Menu | Fungsi |
|---|---|---|
| 1 | Tambah Barang | Memasukkan nama barang, harga satuan, dan jumlah barang ke dalam wishlist. |
| 2 | Tampilkan Wishlist | Melihat daftar barang yang sudah dimasukkan. |
| 3 | Hitung Total Wishlist | Menghitung seluruh kebutuhan dana berdasarkan harga dan jumlah setiap barang. |
| 4 | Tambah Tabungan | Mencatat uang yang ditabung beserta tanggal transaksinya. |
| 5 | Tampilkan Riwayat Tabungan | Melihat seluruh transaksi tabungan yang sudah dicatat. |
| 6 | Cari Tabungan | Mencari riwayat tabungan berdasarkan bulan dan tahun tertentu. |
| 7 | Urutkan Wishlist | Mengurutkan barang dari total harga termurah hingga termahal. |
| 8 | Cari Barang | Mencari barang dalam wishlist berdasarkan namanya. |
| 9 | Laporan Keuangan | Melihat total harga wishlist, total tabungan, dan kondisi kecukupan dana. |
| 10 | Hitung Target Bulanan | Menghitung pencapaian target tabungan setiap bulan menggunakan mekanisme rollover. |
| 0 | Keluar | Mengakhiri program. |

Menu utama menggunakan perulangan agar pengguna bisa berpindah dari satu fitur ke fitur lainnya tanpa harus menjalankan ulang program. Program baru akan berhenti ketika pengguna memilih menu keluar.

### 3. Rancangan Struktur Data

Untuk menyimpan data, program menggunakan dua struktur (`struct`), yaitu `Barang` dan `Tabungan`. Masing-masing memiliki informasi yang berbeda.

**a. Struct Barang**

Struktur `Barang` digunakan untuk menyimpan informasi barang yang ingin dibeli. Di dalamnya terdapat tiga bagian data:

- `nama`: menyimpan nama barang.
- `harga`: menyimpan harga satuan barang.
- `qty`: menyimpan jumlah barang yang ingin dibeli.

**b. Struct Tabungan**

Struktur `Tabungan` digunakan untuk mencatat setiap transaksi tabungan. Data yang disimpan terdiri dari:

- `tanggal`: menyimpan tanggal transaksi.
- `bulan`: menyimpan bulan transaksi.
- `tahun`: menyimpan tahun transaksi.
- `jumlah`: menyimpan nominal uang yang ditabung.

Kedua struktur tersebut disimpan menggunakan array of struct. Kapasitasnya masing-masing maksimal 100 data barang dan 100 transaksi tabungan. Program juga menggunakan variabel penghitung untuk mengetahui jumlah data yang sudah dimasukkan.

### 4. Rancangan Fungsi Program

Agar kode lebih teratur, program dibagi menjadi beberapa fungsi yang dibuat di luar fungsi `main()`. Setiap fungsi memiliki tugas sendiri sehingga proses pengolahan data tidak menumpuk di satu bagian.

| Nama Fungsi | Kegunaan |
|---|---|
| `tambahBarang()` | Memasukkan barang baru ke dalam wishlist. |
| `tampilkanBarang()` | Menampilkan daftar barang yang sudah dicatat. |
| `hitungTotalWishlist()` | Menghitung total harga seluruh barang dalam wishlist. |
| `tambahTabungan()` | Mencatat transaksi tabungan beserta tanggalnya. |
| `tampilkanTabungan()` | Menampilkan riwayat transaksi tabungan. |
| `cariTabungan()` | Mencari transaksi tabungan berdasarkan bulan dan tahun. |
| `urutkanWishlist()` | Mengurutkan barang menggunakan Bubble Sort. |
| `cariBarang()` | Mencari barang menggunakan sequential Search. |
| `laporanKeuangan()` | Menampilkan ringkasan kondisi keuangan berdasarkan wishlist dan tabungan. |
| `hitungTargetBulanan()` | Menghitung target tabungan bulanan beserta sisa bawaan dari bulan sebelumnya. |

Fungsi-fungsi tersebut akan dijalankan sesuai pilihan pengguna pada menu utama.

### 5. Rancangan Algoritma

**a. Bubble Sort untuk Mengurutkan Wishlist**

Fitur pengurutan wishlist menggunakan algoritma Bubble Sort. Barang diurutkan berdasarkan total harganya, yaitu harga satuan dikalikan jumlah barang. Urutannya dimulai dari harga termurah sampai termahal atau secara *ascending*.

Cara kerjanya dengan membandingkan dua data yang bersebelahan. Ketika posisi keduanya belum sesuai dengan urutan yang diinginkan, program akan menukar posisi data tersebut. Proses ini dilakukan berulang sampai seluruh barang tersusun sesuai urutan.

**b. sequential Search untuk Mencari Barang**

Untuk mencari barang, program menggunakan algoritma sequential Search berdasarkan nama barang. Program akan memeriksa wishlist mulai dari data pertama, lalu membandingkan nama setiap barang dengan nama yang dimasukkan pengguna.

Pemeriksaan terus dilakukan satu per satu. Jika barang ditemukan, informasi barang akan ditampilkan. Namun, jika seluruh data sudah diperiksa dan tidak ada nama yang cocok, program akan menampilkan pesan bahwa barang tidak ditemukan.

**c. Pencarian Riwayat Tabungan**

Fitur ini digunakan untuk melihat jumlah tabungan pada bulan dan tahun tertentu. Program memeriksa setiap transaksi yang tersimpan, kemudian mencocokkan bulan dan tahun transaksi dengan periode yang dicari pengguna. Transaksi yang sesuai akan dijumlahkan sehingga pengguna bisa mengetahui total tabungannya pada periode tersebut.

### 6. Rancangan Perhitungan Keuangan

Smart Saving menyediakan laporan keuangan sederhana agar pengguna bisa melihat perbandingan antara kebutuhan dana dan jumlah tabungan yang sudah terkumpul.

Total harga wishlist dihitung dengan menjumlahkan harga setiap barang yang dikalikan dengan jumlahnya. Sementara itu, total tabungan diperoleh dari seluruh transaksi tabungan yang sudah dicatat.

Setelah kedua nilai tersebut diperoleh, program akan membandingkannya. Jika total tabungan sudah mencukupi kebutuhan wishlist, program menampilkan sisa dana. Jika belum mencukupi, program menampilkan jumlah dana yang masih kurang.

### 7. Rancangan Target Tabungan Bulanan

Target awal tabungan dalam program ditetapkan sebesar Rp500.000 per bulan. Fitur ini menggunakan mekanisme *rollover*, yaitu kelebihan atau kekurangan tabungan pada bulan berjalan akan diperhitungkan ke target bulan berikutnya.

Aturannya sebagai berikut:

- Jika jumlah tabungan melebihi target, kelebihannya akan mengurangi target bulan berikutnya.
- Jika jumlah tabungan belum mencapai target, kekurangannya akan menambah target bulan berikutnya.

Sebagai contoh, target tabungan bulan pertama adalah Rp500.000. Jika pengguna berhasil menabung Rp600.000, berarti ada kelebihan Rp100.000. Kelebihan tersebut akan mengurangi target bulan berikutnya sehingga targetnya menjadi Rp400.000.

Perhitungan target harus dilakukan secara berurutan dari satu bulan ke bulan berikutnya. Pengguna tidak bisa melewati bulan yang belum dihitung atau menghitung ulang bulan yang sudah diproses. Fitur ini juga memerlukan transaksi tabungan pada bulan yang ingin dihitung agar perhitungannya dapat dijalankan.

### 8. Validasi dan Batasan Program

Program menggunakan beberapa validasi untuk mencegah data yang tidak sesuai dan menjaga proses pengolahan tetap berjalan dengan benar. Validasi yang diterapkan meliputi:

1. Pilihan menu harus sesuai dengan nomor yang tersedia.
2. Penambahan barang tidak dapat dilakukan jika kapasitas wishlist sudah mencapai 100 data.
3. Penambahan transaksi ditolak jika riwayat tabungan sudah mencapai kapasitas 100 transaksi.
4. Harga barang, jumlah barang, dan nominal tabungan harus lebih dari nol.
5. Tanggal dan bulan transaksi diperiksa agar sesuai dengan kalender, termasuk pemeriksaan tahun kabisat.
6. Perhitungan target tabungan harus dilakukan secara berurutan.

Smart Saving masih memiliki beberapa batasan. Data hanya disimpan sementara menggunakan array dan akan hilang ketika program ditutup. Program juga belum menggunakan file atau database untuk menyimpan data secara permanen. Fitur yang tersedia berfokus pada wishlist dan tabungan pribadi, sehingga belum mencakup pencatatan pengeluaran sehari-hari maupun transaksi jual beli.