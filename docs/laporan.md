# LAPORAN AKHIR

## Sistem Wishlist Barang dengan Perencanaan Tabungan

### Aplikasi: Smart Saving System

### 1. Analisis Masalah

Mencatat barang yang ingin dibeli dan mengatur tabungan membutuhkan pencatatan yang cukup teratur. Berdasarkan pengalaman pribadi, kedua hal tersebut sebelumnya dilakukan secara manual menggunakan buku atau kertas. Cara ini kadang membuat proses penghitungan total harga barang menjadi kurang efisien. Begitu juga ketika ingin mengetahui jumlah tabungan yang sudah terkumpul.

Dari pengalaman tersebut, muncul ide untuk membuat program yang bisa membantu mengelola wishlist barang dan tabungan dalam satu tempat. Program ini diberi nama Smart Saving System. Tujuannya adalah mempermudah pencatatan barang, menghitung kebutuhan dana, dan melihat perkembangan tabungan.

### 2. Bukti Kebutuhan dan Solusi

Kebutuhan program ini berasal dari pengalaman dan pengamatan pribadi saat mencatat barang yang ingin dibeli serta mengatur tabungan. Ketika masih menggunakan buku atau kertas, penghitungan total harga barang dan jumlah tabungan harus dilakukan secara manual. Hal tersebut menjadi alasan untuk mengembangkan program yang dapat membantu proses pencatatan dan perhitungan.

Solusi yang dibuat berupa aplikasi Smart Saving System menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Di dalamnya terdapat fitur untuk menambahkan dan menampilkan wishlist, menghitung total harga barang, mencatat dan mencari riwayat tabungan, serta mengurutkan dan mencari barang. Program juga menyediakan laporan keuangan sederhana dan perhitungan target tabungan bulanan.

### 3. Rancangan Data dan Pembagian Fungsi

Dalam program ini, terdapat dua struktur data yang digunakan, yaitu `Barang` dan `Tabungan`.

Struktur `Barang` berisi nama barangharga satuan, dan jumlah barang yang ingin dibeli. Sementara itu, struktur Tabungan digunakan untuk menyimpan tanggal, bulan, tahun, dan jumlah uang yang ditabung.

Kedua struktur tersebut disimpan menggunakan array of struct. Kapasitas yang disediakan adalah maksimal 100 barang dan 100 transaksi tabungan.

Agar kode tidak menumpuk dalam satu bagian, program dibagi menjadi beberapa fungsi. Setiap fungsi memiliki tugas masing-masing seperti berikut.

Fungsi

Tanggung Jawab

tambahBarang()

Menambahkan data barang ke wishlist.

tampilkanBarang()

Menampilkan seluruh data wishlist.

hitungTotalWishlist()

Menghitung total harga seluruh barang.

tambahTabungan()

Mencatat transaksi tabungan.

tampilkanTabungan()

Menampilkan riwayat tabungan.

cariTabungan()

Mencari transaksi berdasarkan bulan dan tahun.

urutkanWishlist()

Mengurutkan barang menggunakan Bubble Sort.

cariBarang()

Mencari barang menggunakan sequential Search.

laporanKeuangan()

Menampilkan ringkasan wishlist dan tabungan.

hitungTargetBulanan()

Menghitung target tabungan dengan mekanisme rollover.

Semua fungsi tersebut dipanggil melalui menu utama. Pengguna bisa memilih fitur yang dibutuhkan, kemudian kembali ke menu utama untuk menjalankan fitur lainnya. Perulangan digunakan agar program tetap berjalan sampai pengguna memilih menu keluar.

4. Algoritma Sorting dan Searching

a. Bubble Sort

Untuk mengurutkan wishlist, program menggunakan algoritma Bubble Sort. Barang diurutkan berdasarkan total harga, yaitu harga satuan dikalikan jumlah barang. Urutannya dimulai dari harga termurah hingga termahal atau secara ascending.

Cara kerja Bubble Sort adalah membandingkan dua data yang letaknya bersebelahan. Jika urutannya belum sesuai, kedua data akan ditukar. Proses ini dilakukan berulang sampai semua barang berada pada posisi yang benar.

Algoritma ini dipilih karena cara kerjanya cukup mudah dipahami dan sesuai dengan kapasitas wishlist yang dibatasi maksimal 100 barang.

b. Sequential Search

Fitur pencarian barang menggunakan algoritma Sequential Search berdasarkan nama barang. Saat pengguna memasukkan nama yang ingin dicari, program akan memeriksa data wishlist satu per satu mulai dari elemen pertama.

Jika nama barang ditemukan, program akan menampilkan informasi barang tersebut. Namun, jika semua data sudah diperiksa dan tidak ada nama yang sesuai, program akan menampilkan pesan bahwa barang tidak ditemukan.

Sequential Search dipilih karena pencarian dapat dilakukan langsung tanpa harus mengurutkan wishlist berdasarkan nama barang terlebih dahulu. Cara ini sesuai dengan kebutuhan pencarian pada program.

5. Pengolahan Keuangan dan Target Tabungan

Melalui fitur laporan keuangan, pengguna dapat melihat perbandingan antara total harga wishlist dan jumlah tabungan yang sudah terkumpul. Total harga wishlist dihitung dari harga satuan setiap barang dikalikan jumlahnya, sedangkan total tabungan diperoleh dari seluruh transaksi yang sudah dicatat.

Kedua nilai tersebut kemudian dibandingkan. Jika tabungan sudah mencukupi kebutuhan wishlist, program akan menampilkan sisa dana. Jika belum mencukupi, program menunjukkan jumlah kekurangan yang masih dibutuhkan.

Program juga memiliki fitur perhitungan target tabungan bulanan dengan target awal Rp500.000. Perhitungan ini menggunakan mekanisme rollover, yaitu kelebihan atau kekurangan tabungan pada bulan berjalan akan diperhitungkan ke target bulan berikutnya.

Jika tabungan melebihi target, kelebihannya akan mengurangi target bulan berikutnya. Sebaliknya, jika tabungan belum mencapai target, kekurangannya akan menambah target bulan berikutnya.

Perhitungan harus dilakukan secara berurutan. Pengguna tidak dapat melewati bulan yang belum diproses atau menghitung ulang bulan yang sudah selesai dihitung. Aturan ini digunakan agar perhitungan kelebihan dan kekurangan tabungan tetap berjalan secara konsisten.

6. Pengujian Program

Pengujian dilakukan melalui terminal dengan mencoba fitur-fitur yang tersedia dan memasukkan beberapa jenis data. Tujuannya untuk melihat apakah program sudah memberikan hasil sesuai dengan fungsi yang dirancang.

Beberapa pengujian yang dilakukan meliputi penambahan dan penampilan barang, perhitungan total wishlist, pengurutan dan pencarian barang, pencatatan tabungan, pencarian riwayat tabungan, laporan keuangan, serta perhitungan target tabungan bulanan. Program juga dicoba menggunakan input yang tidak valid, seperti harga dan jumlah barang bernilai nol, tanggal yang tidak sesuai kalender, serta pilihan menu yang tidak tersedia.

Sebagai contoh, pengujian laporan keuangan menggunakan data Headset seharga Rp150.000 sebanyak satu buah dan Mouse seharga Rp50.000 sebanyak satu buah. Dari kedua barang tersebut, total harga wishlist adalah Rp200.000. Ketika jumlah tabungan yang dicatat sebesar Rp100.000, program menampilkan kekurangan dana sebesar Rp100.000.

Hasil dari setiap percobaan dicatat dalam dokumen pengujian.md. Dokumen tersebut memuat skenario, hasil yang diharapkan, hasil aktual, dan status pengujian.

7. Batasan Program

Smart Saving System masih memiliki beberapa batasan. Data wishlist dan tabungan disimpan sementara menggunakan array, sehingga data akan hilang ketika program ditutup. Program belum menggunakan file atau database untuk menyimpan data secara permanen.

Kapasitas penyimpanan dibatasi maksimal 100 barang dan 100 transaksi tabungan. Fitur yang tersedia juga masih berfokus pada wishlist dan tabungan pribadi. Program belum menyediakan pencatatan pengeluaran sehari-hari, transaksi jual beli, serta fitur untuk mengedit dan menghapus data.

Pada perhitungan target tabungan bulanan, pengguna harus menghitung setiap bulan secara berurutan. Program juga memerlukan transaksi tabungan pada bulan yang akan dihitung.

8. Penutup

Pembuatan Smart Saving System menjadi salah satu cara untuk menerapkan materi yang sudah dipelajari dalam mata kuliah Algoritma dan Pemrograman ke dalam sebuah program sederhana menggunakan bahasa C.

Beberapa materi yang diterapkan dalam program ini meliputi input-output, variabel, operator, percabangan, perulangan, fungsi, struct, array, sorting, dan searching. Melalui proses pengerjaan ini, konsep-konsep tersebut dapat digunakan untuk membuat program yang sesuai dengan kebutuhan pencatatan wishlist dan perencanaan tabungan pribadi.