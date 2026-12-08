# Catatan Pengeluaran Anak Kos

* **Nama Lengkap:** Hazimah Fathena
* **Kelas:** 1B
* **Mata Kuliah:** Algoritma dan Pemrograman 

---

## 1. Deskripsi Masalah, Pengguna, dan Solusi
* **Masalah:** Mahasiswa yang tinggal di kos sering kesulitan mengontrol pengeluaran harian karena tidak mencatat transaksi secara terstruktur, sehingga sulit memantau sisa anggaran bulanan dan rawan mengalami defisit sebelum akhir bulan.
* **Calon Pengguna:** Mahasiswa atau anak kos yang mengelola anggaran bulanan secara mandiri.
* **Solusi:** Program berbasis terminal (*Command-Line Interface*) dalam bahasa C untuk menetapkan anggaran bulanan, mencatat pengeluaran beserta kategorinya, menghitung total pengeluaran dan sisa saldo secara otomatis disertai indikator peringatan anggaran, mencari riwayat transaksi berdasarkan kata kunci, serta mengurutkan transaksi berdasarkan nominal.
* **Batasan Program:** Data disimpan di memori sementara (RAM) selama program dijalankan (kapasitas maksimal 100 transaksi per sesi) dan belum menggunakan penyimpanan file eksternal maupun basis data.

---

## 2. Daftar Fitur dan Pemetaan Konsep Pemrograman
Seluruh kode sumber diimplementasikan pada berkas [`src/main.c`](src/main.c) dengan pembagian konsep sebagai berikut:

| Konsep Pemrograman | Implementasi pada Program | Lokasi Fungsi / Berkas |
| :--- | :--- | :--- |
| **Array of Struct** | `struct Pengeluaran` (atribut `keterangan`, `kategori`, `nominal`) disimpan dalam array `daftar[100]` | Deklarasi global & `main()` di `src/main.c` |
| **Pointer** | `struct Pengeluaran *ptr` menelusuri alamat elemen array untuk menjumlahkan `ptr->nominal` | `hitungTotalPengeluaran()` di `src/main.c` |
| **Fungsi Modular** | Pemecahan program menjadi 6 fungsi terpisah di luar `main()` dalam perulangan menu `do-while` | `aturAnggaran()`, `tambahPengeluaran()`, `hitungTotalPengeluaran()`, `tampilkanLaporan()`, `cariPengeluaran()`, `urutkanPengeluaran()` di `src/main.c` |
| **Searching (*Linear Search*)** | Penelusuran berurutan indeks `0` hingga `jumlahData - 1` menggunakan `strstr()` pada `kategori` atau `keterangan` | `cariPengeluaran()` di `src/main.c` |
| **Sorting (*Bubble Sort*)** | Perbandingan nilai `nominal` antar-elemen dan penukaran posisi `struct` secara *descending* maupun *ascending* | `urutkanPengeluaran()` di `src/main.c` |
| **Validasi Input** | Penolakan input anggaran/pengeluaran $\le 0$, penanganan menu di luar `1–6`, serta pengecekan kondisi data kosong | Seluruh fungsi input & menu di `src/main.c` |

---

## 3. Lingkungan Pengujian & Cara Menjalankan Program
* **Bahasa & Compiler:** Bahasa C (standar C99/C11) dikompilasi menggunakan GCC (MinGW/Linux GCC) pada lingkungan terminal.
* **Perintah Kompilasi:**
  ```bash
  gcc src/main.c -o pengeluaran
  ```
* **Cara Menjalankan:**
  * Windows (Command Prompt / PowerShell):
    ```bash
    pengeluaran.exe
    ```
  * Linux / macOS / Git Bash:
    ```bash
    ./pengeluaran
    ```
* **Contoh Penggunaan Singkat:**
  1. Pilih menu `1` lalu masukkan anggaran bulanan (contoh: `1000000`).
  2. Pilih menu `2` untuk menambahkan minimal 5 data pengeluaran (keterangan, kategori, nominal).
  3. Pilih menu `3` untuk melihat tabel laporan, total pengeluaran, sisa saldo, dan status kesehatan anggaran.
  4. Pilih menu `4` untuk mencari transaksi berdasarkan kategori/keterangan, atau menu `5` untuk mengurutkan nominal terbesar/terkecil.

---

## 4. Tautan Dokumentasi Repositori
* [Dokumen Usulan Masalah](docs/usulan-masalah.md)
* [Dokumen Rancangan Program](docs/rancangan.md)
* [Dokumen Laporan Akhir](docs/laporan.md)
* [Dokumen Pengujian Program](docs/pengujian.md)
* [Dokumen Catatan Proses](docs/catatan-proses.md)
* [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

---

## 5. Video Presentasi & Demonstrasi
* **Tautan Video:** https://youtu.be/Bmduu24VtcY?feature=shared

---

## 6. Keterbatasan & Sumber Pustaka
* **Keterbatasan:** Riwayat transaksi terhapus saat program ditutup karena disimpan di RAM, kapasitas dibatasi 100 data, dan pencarian kata kunci dengan `strstr()` masih bersifat *case-sensitive* (membedakan huruf kapital dan huruf kecil).
* **Sumber Pustaka:** Pustaka standar bahasa C `<stdio.h>` dan `<string.h>`.
