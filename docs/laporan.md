# Laporan Akhir Tugas: Catatan Pengeluaran Anak Kos

## 1. Analisis Masalah dan Bukti Empathize
* **Konteks & Pengguna:** Mahasiswa yang tinggal di indekos dan mengelola uang saku atau anggaran bulanan secara mandiri.
* **Permasalahan:** Pencatatan pengeluaran harian sering kali tidak dilakukan atau hanya dicatat terpisah tanpa pengelompokan kategori. Akibatnya, mahasiswa sulit mengetahui total pengeluaran berjalan, tidak sadar ketika sisa anggaran sudah menipis, serta kesulitan menelusuri riwayat transaksi tertentu.
* **Bukti Tahap *Empathize*:** Berdasarkan pengalaman pribadi dan pengamatan terhadap rekan sesama anak kos, pengeluaran kecil harian (seperti makan, bensin, dan kebutuhan harian) sering tidak terasa hingga saldo menipis di pertengahan bulan karena tidak ada peringatan batas anggaran saat mencatat pengeluaran.
* **Solusi & Manfaat:** Program berbasis terminal (*Command-Line Interface*) dalam bahasa C untuk menetapkan anggaran bulanan, mencatat pengeluaran harian beserta kategorinya, menghitung total pengeluaran dan sisa saldo secara otomatis disertai indikator peringatan anggaran, mencari riwayat transaksi, serta mengurutkan transaksi berdasarkan nominal.
* **Batasan Program:** Penyimpanan data bersifat sementara di memori (RAM) selama satu sesi program berjalan, kapasitas maksimal 100 data transaksi, dan pencarian kata kunci masih bersifat *case-sensitive*.

---

## 2. Rancangan Data dan Pembagian Fungsi
Seluruh kode sumber diimplementasikan secara modular pada berkas `src/main.c` dengan pembagian struktur data dan fungsi sebagai berikut:

### A. Rancangan Struktur Data (`struct` & *Pointer*)
* **`struct Pengeluaran`:** Menyimpan satu entitas transaksi dengan atribut `keterangan` (`char[50]`), `kategori` (`char[25]`), dan `nominal` (`int`).
* **Penyimpanan & Pelacakan:** Array `daftar[100]` menampung hingga 100 transaksi dengan pencatat jumlah elemen aktif `jumlahData`.
* **Penggunaan *Pointer*:** Variabel `struct Pengeluaran *ptr` digunakan untuk menelusuri alamat elemen array secara berurutan dan menjumlahkan nilai `ptr->nominal`.

### B. Pembagian 6 Fungsi Modular
1. `aturAnggaran()` — Meminta dan memvalidasi nominal anggaran bulanan ($> 0$).
2. `tambahPengeluaran()` — Menambahkan transaksi baru ke dalam array `daftar` selama `jumlahData < 100` dengan validasi nominal ($> 0$).
3. `hitungTotalPengeluaran()` — Menghitung total seluruh nominal pengeluaran menggunakan penelusuran *pointer*.
4. `tampilkanLaporan()` — Menampilkan seluruh transaksi dalam format tabel sejajar, total pengeluaran, sisa saldo, serta 4 status peringatan anggaran (**Aman**, **Menipis < 20%**, **Habis Rp0**, dan **Defisit**).
5. `cariPengeluaran()` — Mencari transaksi berdasarkan potongan kata kunci pada `kategori` atau `keterangan` serta menampilkan subtotal hasil pencarian.
6. `urutkanPengeluaran()` — Mengurutkan daftar transaksi berdasarkan `nominal` secara menurun (*descending*) atau menaik (*ascending*).

---

## 3. Penjelasan Pemilihan Algoritma *Sorting* dan *Searching*
* **Algoritma *Searching* (*Linear Search*):** Dipilih karena data transaksi diinput secara kronologis oleh pengguna sehingga tidak selalu terurut berdasarkan nama kategori maupun keterangan. Dengan *Linear Search* yang dikombinasikan dengan fungsi pustaka `strstr()`, program dapat memeriksa setiap elemen dari indeks `0` hingga `jumlahData - 1` dan menemukan kecocokan meskipun pengguna hanya mengetikkan sebagian kata kunci (misalnya `"Makan"` atau `"ayam"`).
* **Algoritma *Sorting* (*Bubble Sort*):** Dipilih karena jumlah kapasitas data maksimal adalah 100 transaksi sehingga kompleksitas $O(n^2)$ tetap berjalan sangat cepat dan instan di terminal. *Bubble Sort* memudahkan proses penukaran seluruh elemen `struct Pengeluaran` menggunakan variabel sementara (`temp`) untuk mengurutkan pengeluaran dari nominal terbesar ke terkecil maupun sebaliknya.

---

## 4. Hasil Pengujian dan Keterbatasan
* **Ringkasan Pengujian:** Berdasarkan pengujian *Black-Box* terhadap 14 kasus uji (terdokumentasi lengkap di `docs/pengujian.md`), seluruh fitur utama, validasi kondisi data kosong, validasi input $\le 0$, pencarian, dan pengurutan berjalan valid tanpa *error*.
* **Keterbatasan & Saran Pengembangan:** Karena data masih disimpan di RAM, riwayat transaksi otomatis terhapus saat program ditutup. Pengembangan berikutnya dapat menambahkan penyimpanan berkas eksternal (`.txt` atau `.csv`) menggunakan `fopen()`, `fprintf()`, dan `fscanf()` serta konversi huruf kecil (`tolower`) agar pencarian tidak sensitif terhadap huruf kapital.
