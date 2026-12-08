# PENGUJIAN PROGRAM

## Sistem Wishlist dengan Perencanaan Tabungan (Smart Saving)

### 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan setiap fitur dalam program Smart Saving berjalan sesuai dengan fungsi yang sudah dirancang. Melalui pengujian ini, dapat dilihat apakah program mampu mengolah data dengan benar dan menangani masukan yang tidak sesuai.

Beberapa kondisi yang akan dicoba antara lain pilihan menu yang salah, nominal yang tidak valid, tanggal yang tidak sesuai kalender, dan kapasitas penyimpanan yang sudah penuh. Setiap fitur akan diuji menggunakan data tertentu. Hasil yang ditampilkan program kemudian dibandingkan dengan hasil yang seharusnya diperoleh.

### 2. Skenario Pengujian

Berikut adalah beberapa skenario yang digunakan untuk mencoba fitur-fitur dalam program Smart Saving.

### 2. Skenario Pengujian

Berikut adalah skenario yang digunakan untuk menguji fitur-fitur dalam program Smart Saving System.

| No. | Fitur yang Diuji | Skenario Pengujian | Hasil yang Diharapkan |
|---|---|---|---|
| 1 | Tambah Barang | Memasukkan nama barang, harga, dan jumlah dengan data yang valid. | Barang berhasil ditambahkan ke dalam wishlist. |
| 2 | Tampilkan Wishlist | Membuka menu wishlist setelah beberapa barang berhasil dimasukkan. | Seluruh barang yang sudah dicatat ditampilkan. |
| 3 | Hitung Total Wishlist | Memasukkan Headset dengan harga Rp150.000 sebanyak 1 buah, kemudian menghitung total wishlist. | Total harga wishlist yang ditampilkan adalah Rp150.000. |
| 4 | Urutkan Wishlist | Memasukkan beberapa barang dengan total harga berbeda, kemudian memilih menu urutkan wishlist. | Barang tersusun dari total harga termurah hingga termahal. |
| 5 | Cari Barang Ditemukan | Mencari nama barang yang tersedia dalam wishlist, seperti Headset. | Program menampilkan informasi barang yang ditemukan. |
| 6 | Cari Barang Tidak Ditemukan | Mencari nama barang yang tidak tersedia dalam wishlist, seperti Laptop. | Program menampilkan pesan bahwa barang tidak ditemukan. |
| 7 | Tambah Tabungan | Memasukkan transaksi tabungan dengan tanggal dan nominal yang valid. | Transaksi berhasil dicatat ke dalam riwayat tabungan. |
| 8 | Tampilkan Riwayat Tabungan | Membuka menu riwayat setelah transaksi tabungan berhasil dimasukkan. | Riwayat tabungan berhasil ditampilkan. |
| 9 | Cari Tabungan | Memasukkan beberapa transaksi pada bulan dan tahun berbeda, kemudian mencari salah satu periode. | Program menampilkan jumlah tabungan sesuai dengan bulan dan tahun yang dicari. |
| 10 | Laporan Keuangan | Memasukkan data wishlist dan tabungan, kemudian membuka menu laporan keuangan. | Program menampilkan total wishlist, total tabungan, serta sisa atau kekurangan dana. |
| 11 | Target Tabungan Bulanan | Menghitung target tabungan bulan November 2026 dengan total tabungan Rp100.000 dan target awal Rp500.000. | Program menghitung target dan kekurangan tabungan untuk diperhitungkan pada bulan berikutnya. |
| 12 | Urutan Target Bulanan | Mencoba menghitung Januari 2027 ketika Desember 2026 belum diproses. | Program menolak perhitungan karena target harus dihitung secara berurutan. |
| 13 | Validasi Harga | Memasukkan harga barang dengan nilai nol. | Program menolak harga karena harus lebih dari nol. |
| 14 | Validasi Jumlah | Memasukkan jumlah barang dengan nilai nol. | Program menolak jumlah karena harus lebih dari nol. |
| 15 | Validasi Tanggal | Memasukkan tanggal yang tidak sesuai dengan kalender, misalnya 31 Februari 2026. | Program menolak tanggal yang tidak valid. |
| 16 | Validasi Menu | Memasukkan nomor menu yang tidak tersedia, misalnya 99. | Program menampilkan pesan bahwa pilihan menu tidak tersedia. |
| 17 | Keluar Program | Memilih menu nomor 0. | Program berhenti dan tidak lagi menampilkan menu utama. |
| 18 | Wishlist Kosong | Membuka menu Tampilkan Wishlist tanpa memasukkan barang. | Program menampilkan pesan "Wishlist masih kosong!". |
| 19 | Riwayat Tabungan Kosong | Membuka menu Tampilkan Riwayat Tabungan tanpa memasukkan transaksi. | Program menampilkan pesan "Belum ada riwayat tabungan!". |
| 20 | Kapasitas Wishlist | Mensimulasikan jumlah data mencapai 100, kemudian mencoba menambahkan barang. | Program menampilkan "Wishlist sudah penuh!". |
| 21 | Kapasitas Tabungan | Mensimulasikan jumlah transaksi mencapai 100, kemudian mencoba menambahkan tabungan. | Program menampilkan "Riwayat tabungan sudah penuh!". |

### 3. Hasil Pengujian

Setelah setiap skenario dicoba melalui terminal, hasilnya akan dicatat pada tabel berikut. Pencatatan ini membantu melihat apakah fitur sudah berjalan sesuai dengan hasil yang diharapkan atau masih memerlukan perbaikan.

### 3. Hasil Pengujian

Pengujian dilakukan dengan menjalankan program melalui terminal dan mencoba setiap fitur menggunakan data simulasi. Hasil aktual dicatat berdasarkan keluaran program setelah setiap skenario dijalankan.

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
|---|---|---|---|---|---|
| 1 | Menambahkan Headset dengan harga Rp150.000 dan jumlah 1. | Barang berhasil ditambahkan ke wishlist. | Barang berhasil ditambahkan. | Berhasil | Input valid. |
| 2 | Menampilkan wishlist setelah memasukkan Headset. | Data barang ditampilkan. | Data Headset berhasil ditampilkan. | Berhasil | - |
| 3 | Menghitung total wishlist dengan satu barang seharga Rp150.000. | Total wishlist sebesar Rp150.000. | Total yang ditampilkan Rp150.000. | Berhasil | Perhitungan sesuai. |
| 4 | Menambahkan Mouse Rp50.000 dan mengurutkan wishlist. | Mouse berada sebelum Headset. | Wishlist berhasil diurutkan dari harga termurah. | Berhasil | Menggunakan Bubble Sort. |
| 5 | Mencari barang dengan nama Headset. | Data Headset ditemukan. | Program berhasil menemukan Headset. | Berhasil | Menggunakan Linear Search. |
| 6 | Mencari barang dengan nama Laptop yang belum tersedia. | Program menampilkan pesan barang tidak ditemukan. | Program menampilkan bahwa barang tidak ditemukan. | Berhasil | Data tidak tersedia. |
| 7 | Menambahkan tabungan tanggal 15 November 2026 sebesar Rp100.000. | Transaksi berhasil dicatat. | Tabungan berhasil ditambahkan. | Berhasil | Input valid. |
| 8 | Menampilkan riwayat tabungan. | Transaksi yang sudah dicatat ditampilkan. | Riwayat tabungan berhasil ditampilkan. | Berhasil | - |
| 9 | Mencari tabungan bulan 11 tahun 2026. | Total tabungan bulan tersebut ditampilkan. | Total tabungan sebesar Rp100.000 ditemukan. | Berhasil | - |
| 10 | Membuka laporan keuangan dengan total wishlist Rp200.000 dan tabungan Rp100.000. | Kekurangan dana sebesar Rp100.000 ditampilkan. | Program menampilkan kekurangan Rp100.000. | Berhasil | Perhitungan sesuai. |
| 11 | Menghitung target tabungan November 2026 dengan tabungan Rp100.000 dan target awal Rp500.000. | Program menghitung target efektif dan kekurangan tabungan untuk diperhitungkan pada bulan berikutnya. | Total tabungan Rp100.000, target efektif Rp500.000, dan sisa bawaan -Rp400.000. Target bulan berikutnya menjadi Rp900.000. | Berhasil | Mekanisme rollover berjalan sesuai perhitungan. |
| 12 | Mencoba menghitung Januari 2027 setelah November 2026 tanpa memproses Desember 2026. | Program menolak perhitungan karena urutan bulan tidak sesuai. | Program menolak perhitungan dan meminta bulan berikutnya diproses terlebih dahulu. | Berhasil | Menguji aturan urutan bulanan. |
| 13 | Memasukkan harga barang sebesar 0. | Program menolak harga tersebut. | Program menampilkan pesan harga harus lebih dari 0. | Berhasil | Validasi harga. |
| 14 | Memasukkan jumlah barang sebesar 0. | Program menolak jumlah tersebut. | Program menampilkan pesan jumlah barang harus lebih dari 0. | Berhasil | Validasi jumlah. |
| 15 | Memasukkan tanggal 31 Februari 2026. | Program menolak tanggal yang tidak valid. | Program menampilkan pesan tanggal tidak valid. | Berhasil | Validasi kalender. |
| 16 | Memasukkan pilihan menu 99. | Program menampilkan pesan pilihan tidak tersedia. | Program menampilkan pesan pilihan tidak tersedia. | Berhasil | Validasi menu. |
| 17 | Memilih menu 0. | Program berhenti dijalankan. | Program berhasil keluar. | Berhasil | - |
| 18 | Menampilkan wishlist tanpa memasukkan barang. | Program menampilkan pesan wishlist masih kosong. | Program menampilkan "Wishlist masih kosong!". | Berhasil | Kondisi belum ada data. |
| 19 | Menampilkan riwayat tabungan tanpa memasukkan transaksi. | Program menampilkan pesan belum ada riwayat tabungan. | Program menampilkan "Belum ada riwayat tabungan!". | Berhasil | Kondisi belum ada data. |
| 20 | Mensimulasikan jumlah barang mencapai 100, kemudian mencoba menambahkan barang. | Program menolak penambahan barang. | Program menampilkan "Wishlist sudah penuh!". | Berhasil | Pengujian simulasi kapasitas penuh. |
| 21 | Mensimulasikan jumlah transaksi mencapai 100, kemudian mencoba menambahkan tabungan. | Program menolak penambahan transaksi. | Program menampilkan "Riwayat tabungan sudah penuh!". | Berhasil | Validasi kapasitas maksimal 100 transaksi berjalan dengan benar. |

**Keterangan status:**
- Berhasil: hasil aktual sesuai dengan hasil yang diharapkan.
- Belum diuji ulang: pengujian perlu dilakukan kembali untuk memastikan hasil setelah perbaikan kode.
- **Berhasil:** hasil yang ditampilkan program sudah sesuai dengan hasil yang diharapkan.
- **Gagal:** hasil yang ditampilkan program belum sesuai dengan hasil yang diharapkan.

### 4. Kesimpulan Pengujian

Pengujian ini dilakukan untuk mengetahui apakah seluruh fitur Smart Saving sudah berjalan sesuai dengan rancangan. Hasil dari setiap percobaan