# Dokumentasi Pengujian: Catatan Pengeluaran Anak Kos

Pengujian dilakukan menggunakan metode *Black-Box Testing* untuk memastikan seluruh fitur utama, kondisi data kosong, validasi input, pencarian (*Linear Search*), dan pengurutan (*Bubble Sort*) berjalan sesuai rancangan.

## 1. Tabel Kasus Uji (Black-Box Testing)

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | **Kondisi belum ada data:** Memilih Menu `3`, `4`, atau `5` saat `jumlahData == 0` | Muncul pesan `"Belum ada pengeluaran yang dicatat."` (Menu 3), `"Belum ada pengeluaran tercatat."` (Menu 4), dan `"Belum ada data pengeluaran untuk diurutkan."` (Menu 5). | Sesuai harapan | Berhasil | Validasi kondisi data kosong berjalan di semua fitur. |
| 2 | **Validasi anggaran tidak valid (Menu 1):** Input nominal `0` lalu `-50000` | Muncul pesan `"Anggaran harus lebih dari Rp0! Masukkan lagi."` dan meminta input ulang. | Sesuai harapan | Berhasil | Menolak nilai anggaran $\le 0$. |
| 3 | **Alur normal atur anggaran (Menu 1):** Input nominal `1000000` | Muncul pesan `"Anggaran bulan ini berhasil diatur sebesar Rp1000000!"`. | Sesuai harapan | Berhasil | Nilai `anggaran` tersimpan dengan benar. |
| 4 | **Alur normal tambah pengeluaran (Menu 2):** Keterangan `Nasi padang ayam bakar`, Kategori `Makan`, Nominal `25000` | Data tersimpan lengkap beserta spasi dan muncul pesan `"Pengeluaran telah ditambahkan!"`. | Sesuai harapan | Berhasil | `scanf(" %[^\n]")` membaca kalimat penuh tanpa terpotong. |
| 5 | **Validasi nominal pengeluaran $\le 0$ (Menu 2):** Keterangan `Air galon`, Kategori `Lainnya`, Nominal `0` | Muncul pesan `"Pengeluaran harus lebih dari Rp0! Masukkan lagi."` dan meminta input nominal ulang. | Sesuai harapan | Berhasil | Menolak nominal transaksi nol maupun negatif. |
| 6 | **Alur normal laporan & status Aman (Menu 3):** Anggaran `1000000`, total 5 transaksi `740000` | Tabel tampil sejajar, `Sisa Saldo : Rp260000`, status `"Aman, masih di dalam batas anggaran."`. | Sesuai harapan | Berhasil | Penelusuran *pointer* dan perhitungan saldo akurat. |
| 7 | **Status anggaran Menipis $< 20\%$ (Menu 3):** Anggaran `1000000`, total pengeluaran `850000` | `Sisa Saldo : Rp150000`, status `"HATI-HATI! Sisa anggaran sudah menipis (Dibawah 20%)."`. | Sesuai harapan | Berhasil | Peringatan batas sisa saldo di bawah 20% aktif. |
| 8 | **Status anggaran Habis `Rp0` (Menu 3):** Anggaran `1000000`, total pengeluaran `1000000` | `Sisa Saldo : Rp0`, status `"PERHATIAN! Anggaran bulan ini sudah habis terpakai (Rp0)."`. | Sesuai harapan | Berhasil | Deteksi saldo tepat nol berjalan sesuai logika. |
| 9 | **Status anggaran Defisit $< 0$ (Menu 3):** Anggaran `1000000`, total pengeluaran `1050000` | `Sisa Saldo : Rp-50000`, status `"PERINGATAN! Pengeluaran melebihi anggaran (Defisit)."`. | Sesuai harapan | Berhasil | Deteksi pengeluaran melebihi anggaran berjalan normal. |
| 10 | **Pencarian dengan data ditemukan (Menu 4):** Pilih `1` (Kategori), kata kunci `Makan` | Menampilkan 2 transaksi (`Nasi padang ayam bakar` & `Makan malam ayam geprek`) dengan ringkasan `"Ditemukan 2 transaksi \| Total: Rp45000"`. | Sesuai harapan | Berhasil | *Linear Search* (`strstr`) mencocokkan data dengan tepat. |
| 11 | **Pencarian dengan data tidak ditemukan (Menu 4):** Pilih `1` (Kategori), kata kunci `Hiburan` | Muncul pesan `"Data tidak ditemukan."`. | Sesuai harapan | Berhasil | Penanganan pencarian tanpa hasil berfungsi baik. |
| 12 | **Pengurutan dari urutan awal belum teratur — Terbesar ke Terkecil (Menu 5):** Pilih `1` pada 5 data acak | Muncul `"Data berhasil diurutkan!"` dengan urutan `Rp650000`, `Rp30000`, `Rp25000`, `Rp20000`, `Rp15000`. | Sesuai harapan | Berhasil | *Bubble Sort* menurun (*descending*) akurat. |
| 13 | **Pengurutan dari urutan awal belum teratur — Terkecil ke Terbesar (Menu 5):** Pilih `2` pada 5 data acak | Muncul `"Data berhasil diurutkan!"` dengan urutan `Rp15000`, `Rp20000`, `Rp25000`, `Rp30000`, `Rp650000`. | Sesuai harapan | Berhasil | *Bubble Sort* menaik (*ascending*) akurat. |
| 14 | **Validasi pilihan menu salah & keluar (`main`):** Input menu `9`, lalu input `6` | Input `9` memunculkan `"Pilihan tidak valid. Coba lagi."`; input `6` menutup program dengan `"Terima kasih telah menggunakan program!"`. | Sesuai harapan | Berhasil | Perulangan menu `do-while` menangani input di luar `1–6`. |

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
5    | Air galon dan sabun       | Lainnya         | Rp15000
------------------------------------------------------------
Anggaran Awal     : Rp1000000
Total Pengeluaran : Rp740000
Sisa Saldo        : Rp260000
Status: Aman, masih di dalam batas anggaran.
```

---

## 3. Kesimpulan Pengujian
Berdasarkan 14 kasus uji *Black-Box* yang telah dijalankan, dapat disimpulkan bahwa:
1. **Validasi Input & Kondisi Data Kosong:** Program mampu menangani kondisi saat belum ada transaksi tercatat, menolak nominal anggaran maupun pengeluaran yang bernilai $\le 0$, serta menangani pilihan menu di luar rentang `1–6` tanpa mengalami *crash*.
2. **Akurasi Perhitungan & Status Anggaran:** Penelusuran *pointer* pada `hitungTotalPengeluaran()` menghitung total transaksi secara akurat dan menampilkan status peringatan anggaran (Aman, Menipis $< 20\%$, Habis Rp0, hingga Defisit) sesuai kondisi saldo.
3. **Fungsi Pencarian & Pengurutan:** Fitur *Linear Search* (`strstr`) berhasil menemukan transaksi berdasarkan potongan kata pada `kategori` maupun `keterangan`, sementara *Bubble Sort* mampu mengurutkan nominal dari terbesar maupun terkecil dengan tampilan tabel yang sejajar rapi.
