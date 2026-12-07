# Rancangan Program: Catatan Pengeluaran Anak Kos

## 1. Alur Kerja Program (Flowchart Teks)
Program berjalan secara interaktif di terminal menggunakan perulangan `do-while` pada fungsi `main()` hingga pengguna memilih menu keluar:

1. **Mulai** → Inisialisasi `struct Pengeluaran daftar[100]`, `jumlahData = 0`, dan `anggaran = 0`.
2. **Tampilkan Menu Utama (1–6):**
   * **Menu 1 (`aturAnggaran`):** Memasukkan nominal anggaran bulanan (validasi > 0).
   * **Menu 2 (`tambahPengeluaran`):** Memeriksa kapasitas (< 100), lalu mengisi `keterangan`, `kategori`, dan `nominal` (validasi > 0).
   * **Menu 3 (`tampilkanLaporan`):** Menampilkan tabel transaksi, menghitung total via `hitungTotalPengeluaran()`, menghitung `sisaSaldo`, serta menampilkan status kesehatan anggaran (Aman, Menipis < 20%, Habis Rp0, atau Defisit).
   * **Menu 4 (`cariPengeluaran`):** Memilih pencarian berdasarkan `kategori` (1) atau `keterangan` (2), memasukkan `kataKunci`, lalu menampilkan transaksi yang cocok beserta total nominalnya.
   * **Menu 5 (`urutkanPengeluaran`):** Memilih urutan nominal terbesar ke terkecil (1) atau terkecil ke terbesar (2), mengurutkan array dengan *Bubble Sort*, lalu menampilkan hasilnya.
   * **Menu 6 (Keluar):** Menampilkan pesan penutup dan mengakhiri perulangan `while (pilihan != 6)`.
3. **Selesai.**

---

## 2. Rancangan Struktur Data & Pointer
Program menyimpan seluruh catatan transaksi selama sesi berjalan menggunakan *array of struct* berkapasitas 100 elemen:

```c
struct Pengeluaran {
    char keterangan[50];
    char kategori[25];
    int nominal;
};
```

* **`daftar[100]`**: Array utama bertipe `struct Pengeluaran` untuk menampung maksimal 100 transaksi.
* **`jumlahData`**: Variabel pencatat jumlah transaksi yang aktif tersimpan.
* **Pointer (`struct Pengeluaran *ptr`)**: Digunakan di dalam fungsi `hitungTotalPengeluaran()` untuk menelusuri elemen array dan menjumlahkan atribut `ptr->nominal` secara berurutan.

---

## 3. Rancangan Modular (Daftar Fungsi)

| Nama Fungsi | Parameter | Nilai Balik | Kegunaan |
| :--- | :--- | :--- | :--- |
| `aturAnggaran()` | Tidak ada | `int` | Meminta dan memvalidasi input anggaran bulanan (> 0). |
| `tambahPengeluaran()` | `daftar[]`, `jumlahData` | `int` | Menambah transaksi baru ke array dan mengembalikan `jumlahData` terbaru. |
| `hitungTotalPengeluaran()` | `daftar[]`, `jumlahData` | `int` | Menjumlahkan seluruh `nominal` transaksi menggunakan *pointer*. |
| `tampilkanLaporan()` | `daftar[]`, `jumlahData`, `anggaran` | `void` | Mencetak tabel pengeluaran, sisa saldo, dan peringatan batas anggaran. |
| `cariPengeluaran()` | `daftar[]`, `jumlahData` | `void` | Mencari transaksi berdasarkan potongan kata pada `kategori` atau `keterangan`. |
| `urutkanPengeluaran()` | `daftar[]`, `jumlahData` | `void` | Mengurutkan data pengeluaran secara *descending* atau *ascending* lalu menampilkannya. |

---

## 4. Pseudocode Algoritma Utama

### A. Pencarian Transaksi (*Linear Search* dengan `strstr`)
```text
PROSEDUR cariPengeluaran(daftar, jumlahData)
    JIKA jumlahData == 0 MAKA
        TAMPILKAN "Belum ada pengeluaran tercatat."
        KEMBALI
    AKHIR JIKA

    INPUT pilihanCari (1: Kategori, 2: Keterangan)
    INPUT kataKunci
    ditemukan <- 0
    totalCari <- 0

    UNTUK i <- 0 HINGGA jumlahData - 1 LAKUKAN
        cocok <- 0
        JIKA pilihanCari == 1 DAN strstr(daftar[i].kategori, kataKunci) != NULL MAKA
            cocok <- 1
        LAIN JIKA pilihanCari == 2 DAN strstr(daftar[i].keterangan, kataKunci) != NULL MAKA
            cocok <- 1
        AKHIR JIKA

        JIKA cocok == 1 MAKA
            TAMPILKAN baris data ke-i
            ditemukan <- ditemukan + 1
            totalCari <- totalCari + daftar[i].nominal
        AKHIR JIKA
    AKHIR UNTUK

    JIKA ditemukan == 0 MAKA
        TAMPILKAN "Data tidak ditemukan."
    LAINNYA
        TAMPILKAN jumlah ditemukan dan totalCari
    AKHIR JIKA
AKHIR PROSEDUR
```

### B. Pengurutan Transaksi (*Bubble Sort*)
```text
PROSEDUR urutkanPengeluaran(daftar, jumlahData)
    JIKA jumlahData == 0 MAKA
        TAMPILKAN "Belum ada data pengeluaran untuk diurutkan."
        KEMBALI
    AKHIR JIKA

    INPUT metode (1: Terbesar ke Terkecil, 2: Terkecil ke Terbesar)

    UNTUK i <- 0 HINGGA jumlahData - 2 LAKUKAN
        UNTUK j <- 0 HINGGA jumlahData - 2 - i LAKUKAN
            perluTukar <- 0
            JIKA metode == 1 DAN daftar[j].nominal < daftar[j+1].nominal MAKA
                perluTukar <- 1
            LAIN JIKA metode == 2 DAN daftar[j].nominal > daftar[j+1].nominal MAKA
                perluTukar <- 1
            AKHIR JIKA

            JIKA perluTukar == 1 MAKA
                temp <- daftar[j]
                daftar[j] <- daftar[j+1]
                daftar[j+1] <- temp
            AKHIR JIKA
        AKHIR UNTUK
    AKHIR UNTUK

    TAMPILKAN tabel daftar yang sudah terurut
AKHIR PROSEDUR
```

---

## 5. Kendala Teknis dan Perbaikan

1. **Urutan kolom `Kategori` dan `Keterangan` terbalik pada fitur pencarian (`cariPengeluaran`)**
   * **Kendala:** Pada versi awal fungsi pencarian, susunan kolom sempat terbalik (`Kategori` ditempatkan sebelum `Keterangan`), sehingga tidak konsisten dengan format tabel pada `tampilkanLaporan()` dan `urutkanPengeluaran()`.
   * **Perbaikan:** Menyamakan urutan kolom dan argumen `printf()` di seluruh fungsi menjadi `No | Keterangan | Kategori | Nominal`.

2. **Kesalahan penulisan *format specifier* (`%s` dan `%d`)**
   * **Kendala:** Terjadi *human error* saat mengetik `%s` untuk mencetak variabel bertipe bilangan bulat (`int`), yang menyebabkan kesalahan pembacaan output saat program dijalankan.
   * **Perbaikan:** Memeriksa ulang seluruh baris `printf()` dan memastikan variabel teks (`char[]`) menggunakan `%s`, sedangkan variabel angka (`int`) menggunakan `%d`.

3. **Tampilan kolom tabel yang bergeser dan tidak rata**
   * **Kendala:** Ketika kolom `Keterangan` hanya diberi alokasi lebar 15 karakter (`%-15s`), teks keterangan yang panjang (seperti `"Nasi padang ayam bakar"` dan `"Makan malam ayam geprek"`) melebihi batas lebar kolom sehingga mendorong garis pemisah `|` dan kolom `Nominal` ke kanan.
   * **Perbaikan:** Menyesuaikan format lebar kolom pada *header* maupun baris isi tabel menjadi `%-4s | %-25s | %-15s | %s` (25 karakter untuk `Keterangan` dan 15 karakter untuk `Kategori`) agar seluruh garis pemisah vertikal sejajar rapi.
