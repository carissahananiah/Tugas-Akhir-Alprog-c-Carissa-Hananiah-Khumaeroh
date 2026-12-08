# USULAN MASALAH

## Sistem Wishlist Barang dengan Perencanaan Tabungan (Smart Saving)

### 1. Latar Belakang dan Permasalahan

Mengatur keuangan untuk membeli barang yang diinginkan membutuhkan pencatatan yang rapi. Biasanya, daftar barang yang ingin dibeli dan jumlah tabungan dicatat secara manual menggunakan buku atau kertas. Cara ini terkadang membuat pengelolaan wishlist menjadi kurang praktis. Menghitung total uang yang dibutuhkan juga harus dilakukan satu per satu, begitu pula saat ingin melihat perkembangan tabungan. Dari pengalaman tersebut, muncul kebutuhan untuk membuat program sederhana yang bisa membantu mencatat wishlist dan tabungan dengan lebih teratur.

### 2. Pengguna dan Konteks Permasalahan

Program ini dibuat untuk membantu pengelolaan keuangan pribadi, dengan pengguna utama adalah diri sendiri. Namun, program ini juga bisa digunakan oleh orang lain yang memiliki kebutuhan serupa. Permasalahan yang menjadi dasar pembuatan program berasal dari pengalaman dan pengamatan pribadi, bukan dari hasil wawancara atau survei.

### 3. Solusi yang Diusulkan

Solusi yang ditawarkan adalah membuat program **Smart Saving** menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Program ini memiliki beberapa fitur, mulai dari menambahkan dan menampilkan wishlist, mencatat serta mencari riwayat tabungan, menghitung total harga wishlist dan jumlah tabungan, hingga mengurutkan dan mencari barang. Program juga menyediakan laporan keuangan sederhana dan fitur untuk menghitung target tabungan bulanan.

Target awal tabungan ditetapkan sebesar Rp500.000 setiap bulan. Program menggunakan mekanisme *rollover*, yaitu kelebihan tabungan pada bulan berjalan akan mengurangi target setoran bulan berikutnya. Sebaliknya, jika tabungan masih kurang dari target, kekurangannya akan ditambahkan ke target bulan berikutnya. Perhitungan ini dilakukan secara berurutan dari satu bulan ke bulan berikutnya agar jumlah kelebihan atau kekurangan tabungan tetap diperhitungkan dengan benar.

### 4. Batasan Program

Smart Saving berfokus pada pencatatan wishlist barang dan tabungan pribadi. Program ini tidak digunakan untuk mencatat pengeluaran sehari-hari atau transaksi jual beli. Data disimpan sementara menggunakan array selama program masih berjalan, dengan kapasitas maksimal 100 barang dan 100 transaksi tabungan. Artinya, data belum tersimpan secara permanen karena program belum menggunakan file atau database.

Pada fitur target tabungan bulanan, perhitungan harus dilakukan secara berurutan. Pengguna tidak bisa langsung menghitung bulan berikutnya jika bulan sebelumnya belum diproses. Bulan yang sudah selesai dihitung juga tidak dapat dihitung ulang.

### 5. Rencana Data dan Algoritma

Program menggunakan dua struktur data, yaitu `Barang` dan `Tabungan`. Struktur `Barang` menyimpan nama barang, harga satuan, dan jumlah barang yang ingin dibeli. Sementara itu, struktur `Tabungan` menyimpan tanggal, bulan, tahun, dan jumlah uang yang ditabung. Kedua struktur tersebut disimpan menggunakan array of struct.

Untuk mengurutkan wishlist, program menggunakan algoritma **Bubble Sort** dengan urutan dari harga termurah ke termahal berdasarkan total harga setiap barang. Total harga diperoleh dari harga satuan dikalikan jumlah barang. Sementara itu, pencarian barang menggunakan algoritma **sequential Search** berdasarkan nama barang. Program akan memeriksa data satu per satu sampai barang yang dicari ditemukan atau seluruh data selesai diperiksa.