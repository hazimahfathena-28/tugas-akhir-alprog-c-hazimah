# Catatan Proses Pengembangan: Catatan Pengeluaran Anak Kos

Dokumen ini mencatat perkembangan, kendala teknis, serta keputusan perbaikan selama pengerjaan tugas akhir mulai dari tahap perumusan masalah hingga pengujian akhir.

## Entri 1 — Tahap 1: Pemilihan Masalah & Spesifikasi Awal
* **Tanggal / Tahap:** 4 Desember 2026 (Tahap 1 — Usulan Masalah)
* **Pekerjaan yang Dilakukan:** Mengidentifikasi masalah pencatatan pengeluaran harian mahasiswa/anak kos yang sering tidak terpantau hingga anggaran bulanan habis sebelum akhir bulan, serta menentukan 5 fitur utama program (atur anggaran, tambah pengeluaran, laporan sisa saldo, pencarian, dan pengurutan).
* **Kendala / Keputusan:** Memutuskan untuk tidak menggunakan penyimpanan file eksternal (`.txt`/`.csv`) maupun *database* agar program tetap fokus pada penguasaan manipulasi *array of struct*, *pointer*, dan algoritma dasar di memori selama satu sesi dijalankan.
* **Perubahan yang Dibuat:** Menyusun spesifikasi awal program dan mendokumentasikannya ke dalam `docs/usulan-masalah.md`.

---

## Entri 2 — Tahap 2A: Perancangan Struktur Data & Kerangka Program
* **Tanggal / Tahap:** 5 - 7 Desember 2026 (Tahap 2 — Rancangan Program)
* **Pekerjaan yang Dilakukan:** Merancang struktur data `struct Pengeluaran` (`keterangan`, `kategori`, `nominal`) dengan array `daftar[100]`, memetakan pemecahan kode menjadi 6 fungsi modular, serta menyusun alur *Linear Search* dan *Bubble Sort*.
* **Kendala / Keputusan:** Memastikan mekanisme perhitungan total pengeluaran menggunakan penelusuran *pointer* (`struct Pengeluaran *ptr`) serta menyiapkan 4 kategori batas peringatan saldo (**Aman**, **Menipis < 20%**, **Habis Rp0**, dan **Defisit**).
* **Perubahan yang Dibuat:** Menyusun rancangan lengkap beserta *pseudocode* pada `docs/rancangan.md` dan mulai menulis kerangka kode di `src/main.c`.

---

## Entri 3 — Tahap 2B: Implementasi Kode & Perbaikan Tampilan Tabel
* **Tanggal / Tahap:** 7 Desember 2026 (Tahap 2 — Kode Awal & Debugging)
* **Pekerjaan yang Dilakukan:** Menyelesaikan implementasi seluruh 6 fungsi pada `src/main.c` (`aturAnggaran`, `tambahPengeluaran`, `hitungTotalPengeluaran`, `tampilkanLaporan`, `cariPengeluaran`, dan `urutkanPengeluaran`) lalu mengompilasinya menggunakan GCC.
* **Kendala / Keputusan:**
  1. Ditemukan kesalahan penulisan *format specifier* (`%s` dipakai untuk mencetak variabel bertipe `int`) yang menyebabkan output angka tidak terbaca dengan benar.
  2. Urutan kolom tabel pada fungsi `cariPengeluaran()` sempat terbalik (`Kategori` sebelum `Keterangan`), berbeda dengan `tampilkanLaporan()`.
  3. Garis kolom tabel bergeser saat `keterangan` berisi teks panjang (seperti `"Nasi padang ayam bakar"`) karena lebar kolom hanya diset `%-15s`.
* **Perubahan yang Dibuat:** Memperbaiki *format specifier* variabel angka menjadi `%d`, menyeragamkan urutan kolom menjadi `No | Keterangan | Kategori | Nominal`, serta memperlebar format kolom pada `printf()`:
  * **Sebelum:** `printf("%-4d | %-15s | %-12s | Rp%d\n", ...);`
  * **Sesudah:** `printf("%-4d | %-25s | %-15s | Rp%d\n", ...);`

---

## Entri 4 — Tahap 3: Pengujian Black-Box, Finalisasi Dokumentasi & Demo
* **Tanggal / Tahap:** 8 Desember 2026 (Tahap 3 — Hasil Akhir, Pengujian & Presentasi)
* **Pekerjaan yang Dilakukan:** Menguji seluruh alur program menggunakan 14 kasus uji *Black-Box* (mencakup kondisi data kosong `jumlahData == 0`, validasi input $\le 0$, perhitungan 4 status peringatan saldo, pencarian dengan `strstr()`, dan pengurutan nominal), melengkapi seluruh dokumentasi repositori, serta merekam video demonstrasi dan presentasi program.
* **Kendala / Keputusan:** Memastikan durasi video demonstrasi tetap padat (maksimal 3 menit) namun mencakup seluruh poin evaluasi: penjelasan masalah, simulasi langsung minimal 5 data transaksi di terminal, tinjauan potongan kode inti (`struct`, *pointer*, *Linear Search*, *Bubble Sort*), serta satu kendala teknis yang berhasil diselesaikan.
* **Perubahan yang Dibuat:** Menyimpan seluruh dokumentasi pada direktori `docs/` (`pengujian.md`, `laporan.md`, `catatan-proses.md`, dan `penggunaan-ai.md`), mengunggah kode sumber ke `src/main.c`, serta memperbarui `README.md` dengan panduan penggunaan dan tautan video presentasi.
