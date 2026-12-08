# CATATAN PROSES PENGEMBANGAN

## Proyek: Sistem Wishlist Barang dengan Perencanaan Tabungan
### Aplikasi: Smart Saving System

### 1. Tahap Perencanaan
**Tanggal: 27 November 2026**

Pada tahap ini, saya menentukan masalah yang ingin diselesaikan melalui program. Ide ini berasal dari pengalaman pribadi mencatat barang yang ingin dibeli dan tabungan secara manual memakai kertas. Setelah menentukan masalah, saya mulai menyusun fitur apa saja yang dibutuhkan, seperti pengelolaan wishlist, pencatatan tabungan, laporan keuangan, dan perhitungan target tabungan bulanan.

Salah satu keputusan dalam tahap ini adalah menggunakan mekanisme rollover. Kelebihan tabungan akan mengurangi target bulan berikutnya, sedangkan kekurangan tabungan akan menambah target tersebut.

### 2. Tahap Pengembangan Program
**Tanggal: 4 Desember 2026**

Pada tahap ini, saya mulai menyusun program menggunakan bahasa C. Struktur data `Barang` dan `Tabungan` dibuat untuk menyimpan informasi wishlist dan transaksi tabungan. Data tersebut kemudian dikelola menggunakan array of struct.

Saya juga mulai menggabungkan beberapa fungsi, seperti menambahkan barang, menampilkan wishlist, menghitung total harga, dan mencatat tabungan. Salah satu tantangan yang dihadapi adalah mengatur agar setiap bagian program dapat terhubung dan berjalan sesuai menu yang ada.

### 3. Tahap Perbaikan dan Pengujian Program
**Tanggal: 6 Desember 2026**

Pada tahap ini, saya memperbaiki pengaturan compiler GCC dan menjalankan program melalui VS Code. Saya sempat mengalami kendala karena program tidak dapat dikompilasi karena lokasi file yang tidak sesuai. Kendala tersebut diselesaikan dengan menyesuaikan perintah kompilasi dan lokasi sumber program.

Saya juga mulai menghubungkan proyek ke GitHub agar kode dapat disimpan dan dikelola melalui repositori. Setelah program berhasil dijalankan, saya melanjutkan pemeriksaan fitur dan hasil perhitungannya.

### 4. Tahap Dokumentasi dan Pengujian Lanjutan
**Tanggal: 7 Desember 2026**

Pada tahap ini, saya mulai melengkapi dokumentasi proyek, meliputi usulan masalah, rancangan program, pengujian, dan laporan akhir. Saya juga mencoba berbagai fitur melalui terminal, seperti penambahan barang, pengurutan wishlist menggunakan Bubble Sort, pencarian barang menggunakan Sequential Search, pencatatan tabungan, dan laporan keuangan.

Beberapa pengujian validasi juga dilakukan, termasuk input harga dan jumlah barang yang tidak valid serta tanggal yang tidak sesuai kalender. Hasil pengujian dicatat untuk mengetahui apakah program sudah berjalan sesuai dengan fungsi yang dirancang.