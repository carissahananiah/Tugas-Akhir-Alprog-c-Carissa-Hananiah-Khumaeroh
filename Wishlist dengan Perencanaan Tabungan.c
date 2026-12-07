#include <stdio.h>
#include <string.h>

// Data wishlist
struct Barang {
    char nama[50];
    int harga;
    int qty;
};

// Data tabungan
struct Tabungan {
    int tanggal;
    int bulan;
    int tahun;
    int jumlah;
};

// Penyimpanan data
struct Barang wishlist[100];
struct Tabungan riwayat[100];

int jumlahBarang = 0;
int jumlahTransaksi = 0;

int sisaBawaan = 0;
int targetBulanan = 500000;

int bulanTerakhir = 0;
int tahunTerakhir = 0;

void tambahBarang() {

    if (jumlahBarang >= 100) {
    printf("Wishlist sudah penuh!\n");
    return;
}
    
    printf("\n=== TAMBAH BARANG WISHLIST ===\n");

    printf("Masukkan nama barang: ");
    scanf(" %[^\n]", wishlist[jumlahBarang].nama);
    if (strlen(wishlist[jumlahBarang].nama) == 0) {
    printf("Nama barang tidak boleh kosong!\n");
    return;
}

    printf("Masukkan harga barang: ");
    scanf("%d", &wishlist[jumlahBarang].harga);
    
    if (wishlist[jumlahBarang].harga <= 0) {
        printf("Harga harus lebih dari 0!\n");
        return;
    }

    printf("Masukkan jumlah barang: ");
    scanf("%d", &wishlist[jumlahBarang].qty);

     if (wishlist[jumlahBarang].qty <= 0) {
        printf("Jumlah barang harus lebih dari 0!\n");
        return;
    }

    jumlahBarang++;

    printf("\nBarang berhasil ditambahkan!\n");
}

void tampilkanBarang() {
    int i;

    printf("\n=== DAFTAR WISHLIST ===\n");

    if (jumlahBarang == 0) {
        printf("Wishlist masih kosong!\n");
    } else {
        for (i = 0; i < jumlahBarang; i++) {
            printf("\nBarang ke-%d\n", i + 1);
            printf("Nama  : %s\n", wishlist[i].nama);
            printf("Harga : Rp%d\n", wishlist[i].harga);
            printf("Jumlah: %d\n", wishlist[i].qty);
            printf("Total  : Rp%d\n",
       wishlist[i].harga * wishlist[i].qty);
            
      
        }
    }
}


void hitungTotalWishlist() {
    int i;
    int total = 0;

    for (i = 0; i < jumlahBarang; i++) {
        total += wishlist[i].harga * wishlist[i].qty;
    }

    printf("\nTotal seluruh wishlist: Rp%d\n", total);
}


void tambahTabungan() {
    int jumlahHari;

    if (jumlahTransaksi >= 100) {
        printf("Riwayat tabungan sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH TABUNGAN ===\n");

    printf("Masukkan tanggal: ");
    scanf("%d", &riwayat[jumlahTransaksi].tanggal);

    printf("Masukkan bulan: ");
    scanf("%d", &riwayat[jumlahTransaksi].bulan);

    // Validasi bulan
    if (riwayat[jumlahTransaksi].bulan < 1 ||
        riwayat[jumlahTransaksi].bulan > 12) {
        printf("Bulan tidak valid!\n");
        return;
    }

    printf("Masukkan tahun: ");
    scanf("%d", &riwayat[jumlahTransaksi].tahun);

    // Menentukan jumlah hari dalam bulan
    if (riwayat[jumlahTransaksi].bulan == 2) {

        // Menentukan tahun kabisat
        if (riwayat[jumlahTransaksi].tahun % 400 == 0 ||
            (riwayat[jumlahTransaksi].tahun % 4 == 0 &&
             riwayat[jumlahTransaksi].tahun % 100 != 0)) {
            jumlahHari = 29;
        } else {
            jumlahHari = 28;
        }

    } else if (riwayat[jumlahTransaksi].bulan == 4 ||
               riwayat[jumlahTransaksi].bulan == 6 ||
               riwayat[jumlahTransaksi].bulan == 9 ||
               riwayat[jumlahTransaksi].bulan == 11) {

        jumlahHari = 30;

    } else {
        jumlahHari = 31;
    }

    // Validasi tanggal
    if (riwayat[jumlahTransaksi].tanggal < 1 ||
        riwayat[jumlahTransaksi].tanggal > jumlahHari) {
        printf("Tanggal tidak valid!\n");
        return;
    }

    // Input jumlah tabungan
    printf("Masukkan jumlah tabungan: ");
    scanf("%d", &riwayat[jumlahTransaksi].jumlah);

    if (riwayat[jumlahTransaksi].jumlah <= 0) {
        printf("Jumlah tabungan harus lebih dari 0!\n");
        return;
    }

    jumlahTransaksi++;

    printf("Tabungan berhasil ditambahkan!\n");
}

void tampilkanTabungan() {
    int i;

    printf("\n=== RIWAYAT TABUNGAN ===\n");

    if (jumlahTransaksi == 0) {
        printf("Belum ada riwayat tabungan!\n");
    } else {
        for (i = 0; i < jumlahTransaksi; i++) {
            printf("\nTransaksi ke-%d\n", i + 1);
            printf("Tanggal : %d/%d/%d\n",
                   riwayat[i].tanggal,
                   riwayat[i].bulan,
                   riwayat[i].tahun);

            printf("Jumlah  : Rp%d\n",
                   riwayat[i].jumlah);
        }
    }
}

void cariTabungan() {
    int bulanCari, tahunCari;
    int i;
    int total = 0;
    int ditemukan = 0;

    printf("\n=== CARI TABUNGAN ===\n");
    if (jumlahTransaksi == 0) {
    printf("Belum ada riwayat tabungan!\n");
    return;
}

    printf("Masukkan bulan (1-12): ");
    scanf("%d", &bulanCari);

    if (bulanCari < 1 || bulanCari > 12) {
    printf("Bulan tidak valid!\n");
    return;
}
    printf("Masukkan tahun: ");
    scanf("%d", &tahunCari);

    for (i = 0; i < jumlahTransaksi; i++) {
        if (riwayat[i].bulan == bulanCari &&
            riwayat[i].tahun == tahunCari) {

            printf("\nTanggal: %d/%d/%d\n",
                   riwayat[i].tanggal,
                   riwayat[i].bulan,
                   riwayat[i].tahun);

            printf("Jumlah: Rp%d\n", riwayat[i].jumlah);

            total += riwayat[i].jumlah;
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        printf("Tidak ada transaksi pada bulan tersebut!\n");
    } else {
        printf("\nTotal tabungan: Rp%d\n", total);
    }
}

void urutkanWishlist() {
    int i, j;
    struct Barang sementara;

    if (jumlahBarang == 0) {
    printf("Wishlist masih kosong!\n");
    return;
}
    for (i = 0; i < jumlahBarang - 1; i++) {
        for (j = 0; j < jumlahBarang - 1 - i; j++) {

            if (wishlist[j].harga * wishlist[j].qty >
                wishlist[j + 1].harga * wishlist[j + 1].qty) {

                sementara = wishlist[j];
                wishlist[j] = wishlist[j + 1];
                wishlist[j + 1] = sementara;
            }
        }
    }

    printf("Wishlist berhasil diurutkan!\n");
}

void cariBarang() {
    char namaCari[50];
    int i;
    int ditemukan = 0;

    printf("\n=== CARI BARANG WISHLIST ===\n");

    if (jumlahBarang == 0) {
    printf("Wishlist masih kosong!\n");
    return;
}
    printf("Masukkan nama barang: ");
    scanf(" %[^\n]", namaCari);

    for (i = 0; i < jumlahBarang; i++) {
        if (strcmp(wishlist[i].nama, namaCari) == 0) {
            printf("\nBarang ditemukan!\n");
            printf("Nama   : %s\n", wishlist[i].nama);
            printf("Harga  : Rp%d\n", wishlist[i].harga);
            printf("Jumlah : %d\n", wishlist[i].qty);
            printf("Total  : Rp%d\n",
                   wishlist[i].harga * wishlist[i].qty);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Barang tidak ditemukan!\n");
    }
}



void laporanKeuangan() {
    int totalTabungan = 0;
    int totalWishlist = 0;
    int kekurangan;
    int i;

    for (i = 0; i < jumlahTransaksi; i++) {
        totalTabungan += riwayat[i].jumlah;
    }

    for (i = 0; i < jumlahBarang; i++) {
        totalWishlist += wishlist[i].harga * wishlist[i].qty;
    }

    printf("\n=== LAPORAN KEUANGAN ===\n");
    printf("Total Tabungan : Rp%d\n", totalTabungan);
    printf("Total Wishlist : Rp%d\n", totalWishlist);

    if (totalTabungan >= totalWishlist) {
        printf("Tabungan mencukupi!\n");
        printf("Sisa saldo: Rp%d\n",
               totalTabungan - totalWishlist);
    } else {
        kekurangan = totalWishlist - totalTabungan;
        printf("Tabungan belum mencukupi!\n");
        printf("Kekurangan: Rp%d\n", kekurangan);
    }
}

 

void hitungTargetBulanan() {
    int targetEfektif;
    int bulanCari;
    int tahunCari;
    int totalTabungan = 0;
    int i;

    printf("Masukkan bulan: ");
    scanf("%d", &bulanCari);

    if (bulanCari < 1 || bulanCari > 12) {
    printf("Bulan tidak valid!\n");
    return;
}
    printf("Masukkan tahun: ");
    scanf("%d", &tahunCari);

    if (tahunCari < 1) {
    printf("Tahun tidak valid!\n");
    return;
}
    if (bulanTerakhir != 0) {
    int bulanBerikutnya = bulanTerakhir + 1;
    int tahunBerikutnya = tahunTerakhir;

    if (bulanBerikutnya > 12) {
        bulanBerikutnya = 1;
        tahunBerikutnya++;
    }

    if (bulanCari != bulanBerikutnya ||
        tahunCari != tahunBerikutnya) {
        printf("Perhitungan harus berurutan!\n");
        printf("Bulan berikutnya: %d/%d\n",
               bulanBerikutnya, tahunBerikutnya);
        return;
    }
}

    for (i = 0; i < jumlahTransaksi; i++) {
        if (riwayat[i].bulan == bulanCari &&
            riwayat[i].tahun == tahunCari) {

            totalTabungan += riwayat[i].jumlah;
        }
    }
if (totalTabungan == 0) {
    printf("Belum ada tabungan pada bulan tersebut!\n");
    return;
}
    targetEfektif = targetBulanan - sisaBawaan;

    printf("\nTotal tabungan: Rp%d\n", totalTabungan);
    printf("Target efektif: Rp%d\n", targetEfektif);

    sisaBawaan = totalTabungan - targetEfektif;

    printf("Sisa bawaan: Rp%d\n", sisaBawaan);
    bulanTerakhir = bulanCari;
    tahunTerakhir = tahunCari;
}

int main() {
    int pilihan;

    do {
        printf("\n================================\n");
        printf("       SISTEM WISHLIST DENGAN PERENCANAAN TABUNGAN     \n");
        printf("================================\n");
        printf("1. Tambah Barang\n");
        printf("2. Tampilkan Wishlist\n");
        printf("3. Hitung Total Wishlist\n");
        printf("4. Tambah Tabungan\n");
        printf("5. Tampilkan Riwayat Tabungan\n");
        printf("6. Cari Tabungan Bulanan\n");
        printf("7. Urutkan Wishlist\n");
        printf("8. Cari Barang Wishlist\n");
        printf("9. Laporan Keuangan\n");
        printf("10. Hitung Target Tabungan Bulanan\n");
        printf("0. Keluar\n");

        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        

        switch (pilihan) {
            case 1:
                tambahBarang();
                break;

            case 2:
                tampilkanBarang();
                break;

            case 3:
                hitungTotalWishlist();
                break;

            case 4:
                tambahTabungan();
                break;

            case 5:
                tampilkanTabungan();
                break;

            case 6:
                cariTabungan();
                break;

            case 7:
                urutkanWishlist();
                tampilkanBarang();
                break;

            case 8:
                cariBarang();
                break;

            case 9:
                laporanKeuangan();
                break;

            case 10:
                hitungTargetBulanan();
                break;

            case 0:
                printf("Terima kasih!\n");
                break;

            default:
                printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 0);

    return 0;
}