# Dokumentasi Pengujian: Catatan Pengeluaran Anak Kos

Pengujian dilakukan menggunakan metode *Black-Box Testing* untuk memastikan seluruh menu, validasi input, perhitungan saldo, pencarian (*Linear Search*), dan pengurutan (*Bubble Sort*) berjalan sesuai rancangan.

## 1. Tabel Skenario dan Hasil Pengujian

| No | Fitur / Menu | Skenario Uji | Input yang Diberikan | Output yang Diharapkan | Status |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | Menu 1: Atur Anggaran (`aturAnggaran`) | Input nominal tidak valid ($\le 0$) | `0` lalu `-50000` | Muncul pesan `"Anggaran harus lebih dari Rp0! Masukkan lagi."` dan meminta input ulang. | Valid |
| 2 | Menu 1: Atur Anggaran (`aturAnggaran`) | Input nominal anggaran valid | `1000000` | Muncul pesan `"Anggaran bulan ini berhasil diatur sebesar Rp1000000!"`. | Valid |
| 3 | Menu 2: Tambah Pengeluaran (`tambahPengeluaran`) | Input transaksi valid dengan spasi | Keterangan: `Nasi padang ayam bakar`, Kategori: `Makan`, Nominal: `25000` | Data tersimpan lengkap tanpa terpotong spasi dan muncul pesan `"Pengeluaran telah ditambahkan!"`. | Valid |
| 4 | Menu 2: Tambah Pengeluaran (`tambahPengeluaran`) | Input nominal pengeluaran $\le 0$ | Keterangan: `Air galon`, Kategori: `Lainnya`, Nominal: `0` | Muncul pesan `"Pengeluaran harus lebih dari Rp0! Masukkan lagi."` dan meminta input nominal ulang. | Valid |
| 5 | Menu 3: Lihat Laporan (`tampilkanLaporan`) | Cek perhitungan total & status **Aman** ($\ge 20\%$) | Anggaran `1000000`, total pengeluaran `725000` | Tabel tampil sejajar, `Sisa Saldo : Rp275000`, status `"Aman, masih di dalam batas anggaran."`. | Valid |
| 6 | Menu 3: Lihat Laporan (`tampilkanLaporan`) | Cek status **Menipis** ($< 20\%$) | Anggaran `1000000`, total pengeluaran `850000` | `Sisa Saldo : Rp150000`, status `"HATI-HATI! Sisa anggaran sudah menipis (Dibawah 20%)."`. | Valid |
| 7 | Menu 3: Lihat Laporan (`tampilkanLaporan`) | Cek status **Habis** (`Rp0`) | Anggaran `1000000`, total pengeluaran `1000000` | `Sisa Saldo : Rp0`, status `"PERHATIAN! Anggaran bulan ini sudah habis terpakai (Rp0)."`. | Valid |
| 8 | Menu 3: Lihat Laporan (`tampilkanLaporan`) | Cek status **Defisit** ($< 0$) | Anggaran `1000000`, total pengeluaran `1050000` | `Sisa Saldo : Rp-50000`, status `"PERINGATAN! Pengeluaran melebihi anggaran (Defisit)."`. | Valid |
| 9 | Menu 4: Cari Pengeluaran (`cariPengeluaran`) | Cari berdasarkan **Kategori** yang ada | Pilihan: `1`, Kata kunci: `Makan` | Menampilkan 2 transaksi (`Nasi padang ayam bakar` & `Makan malam ayam geprek`) dengan ringkasan `"Ditemukan 2 transaksi \| Total: Rp45000"`. | Valid |
| 10 | Menu 4: Cari Pengeluaran (`cariPengeluaran`) | Cari potongan kata pada **Keterangan** | Pilihan: `2`, Kata kunci: `ayam` | Fungsi `strstr()` mencocokkan kata `"ayam"` dan menampilkan kedua transaksi terkait. | Valid |
| 11 | Menu 4: Cari Pengeluaran (`cariPengeluaran`) | Cari kata kunci yang tidak ada | Pilihan: `1`, Kata kunci: `Hiburan` | Muncul pesan `"Data tidak ditemukan."`. | Valid |
| 12 | Menu 5: Urutkan Pengeluaran (`urutkanPengeluaran`) | Urutkan nominal **Terbesar ke Terkecil** | Pilihan: `1` (data: `25000`, `20000`, `650000`, `30000`) | Muncul `"Data berhasil diurutkan!"` dengan urutan nominal `Rp650000`, `Rp30000`, `Rp25000`, `Rp20000`. | Valid |
| 13 | Menu 5: Urutkan Pengeluaran (`urutkanPengeluaran`) | Urutkan nominal **Terkecil ke Terbesar** | Pilihan: `2` (data: `650000`, `30000`, `25000`, `20000`) | Muncul `"Data berhasil diurutkan!"` dengan urutan nominal `Rp20000`, `Rp25000`, `Rp30000`, `Rp650000`. | Valid |
| 14 | Navigasi Menu Utama (`main`) | Input nomor menu di luar `1–6` & keluar | Input `9`, lalu input `6` | Input `9` memunculkan `"Pilihan tidak valid. Coba lagi."`; input `6` menutup program dengan `"Terima kasih telah menggunakan program!"`. | Valid |

---

## 2. Contoh Jejak Eksekusi Program (Terminal)

```text
====== CATATAN PENGELUARAN ANAK KOS ======
1. Atur Anggaran Bulanan
2. Tambah Pengeluaran
3. Lihat Daftar & Sisa Saldo
4. Cari Pengeluaran
5. Urutkan Pengeluaran
6. Keluar
Pilih Menu (1-6): 3

====== LAPORAN PENGELUARAN & SISA SALDO ======
No   | Keterangan                | Kategori        | Nominal
------------------------------------------------------------
1    | Bayar kos bulanan         | Kos             | Rp650000
2    | Bensin motor              | Transportasi    | Rp30000
3    | Nasi padang ayam bakar    | Makan           | Rp25000
4    | Makan malam ayam geprek   | Makan           | Rp20000
------------------------------------------------------------
Anggaran Awal     : Rp1000000
Total Pengeluaran : Rp725000
Sisa Saldo        : Rp275000
Status: Aman, masih di dalam batas anggaran.
```

---

## 3. Kesimpulan Pengujian
Berdasarkan 14 skenario pengujian *Black-Box* yang telah dijalankan, dapat disimpulkan bahwa:
1. **Validasi Input & Navigasi Menu:** Program mampu menolak nominal anggaran maupun pengeluaran yang bernilai $\le 0$ serta menangani pilihan menu di luar rentang `1–6` tanpa mengalami *crash*.
2. **Akurasi Perhitungan & Status Anggaran:** Penelusuran *pointer* pada `hitungTotalPengeluaran()` menghitung total transaksi secara akurat dan menampilkan status peringatan anggaran (Aman, Menipis $< 20\%$, Habis Rp0, hingga Defisit) sesuai kondisi saldo.
3. **Fungsi Pencarian & Pengurutan:** Fitur *Linear Search* (`strstr`) berhasil menemukan transaksi berdasarkan potongan kata pada `kategori` maupun `keterangan`, sementara *Bubble Sort* mampu mengurutkan nominal dari terbesar maupun terkecil dengan tampilan tabel yang sejajar rapi.
