# Pernyataan dan Catatan Penggunaan AI

Dokumen ini mencatat pemanfaatan kecerdasan buatan (**Gemini**) sebagai asisten belajar dan peninjau kode (*code reviewer*) selama proses pengerjaan tugas akhir pemrograman C **Catatan Pengeluaran Anak Kos**. Seluruh logika program ditulis, diuji, dan dipahami sepenuhnya oleh penyusun.

---

## Rincian Penggunaan AI

### 1. Saran Pengelompokan dan Pemformatan Variabel (`struct`)
* **Kebutuhan / Pertanyaan:** Meminta saran mengenai cara menyusun dan memformat variabel data pengeluaran (`keterangan`, `kategori`, dan `nominal`) agar lebih rapi serta mudah dikelola dibandingkan menggunakan banyak *array* terpisah.
* **Bantuan yang Diberikan AI:** Menyarankan penggunaan tipe data bentukan `struct Pengeluaran` yang dikombinasikan dengan *array* (`struct Pengeluaran daftar[100]`) sehingga setiap transaksi tersimpan sebagai satu kesatuan objek data yang terstruktur.
* **Tindak Lanjut & Pemahaman Mandiri:** Mempelajari sintaksis deklarasi `struct` dan cara mengakses masing-masing anggotanya menggunakan operator titik (`.`), lalu menerapkannya ke seluruh fungsi pengolahan data pada `src/main.c`.

### 2. Penyusunan Format Tabel Output yang Rapi (`printf`)
* **Kebutuhan / Pertanyaan:** Meminta saran cara menyusun tampilan output daftar pengeluaran agar menyerupai tabel yang lurus dan tidak berantakan ketika panjang teks bervariasi.
* **Bantuan yang Diberikan AI:** Menjelaskan penggunaan *width specifier* pada fungsi `printf()` (seperti `%-4d`, `%-25s`, dan `%-15s`) serta pemisah karakter garis vertikal (`|`) untuk menjaga lebar setiap kolom tetap konsisten.
* **Tindak Lanjut & Pemahaman Mandiri:** Menerapkan format kolom rata kiri tersebut ke fungsi `tampilkanLaporan()` dan `cariPengeluaran()`, lalu menyesuaikan lebar kolom keterangan menjadi `%-25s` agar teks transaksi yang panjang tidak menggeser garis tabel.

### 3. Pemeriksaan Keseluruhan Kode (*Code Review* & Deteksi Kesalahan)
* **Kebutuhan / Pertanyaan:** Mengirimkan keseluruhan draf kode program C yang telah dibuat untuk diperiksa apakah masih terdapat kesalahan sintaksis, potensi *bug*, atau kekeliruan logika.
* **Bantuan yang Diberikan AI:** Membantu meninjau alur kode dari atas ke bawah dan menemukan ketidaksesuaian *format specifier* (penggunaan `%s` pada variabel bertipe `int`) yang dapat menyebabkan nilai angka tidak tampil semestinya saat dijalankan.
* **Tindak Lanjut & Pemahaman Mandiri:** Mengubah *format specifier* variabel bertipe `int` menjadi `%d`, lalu melakukan kompilasi ulang dengan GCC di terminal untuk memastikan program berjalan bersih tanpa galat (*error*) maupun peringatan (*warning*).

---

## Pernyataan Tanggung Jawab Akademik

Penyusun menyatakan bahwa AI hanya digunakan sebagai media konsultasi konsep struktur data, pemformatan tampilan, dan pemeriksaan kesalahan penulisan sintaksis. Setiap baris kode di dalam `src/main.c` telah diuji secara mandiri dan dipahami sepenuhnya untuk dijelaskan dalam video presentasi tugas akhir.

---

## Referensi Belajar Tambahan

Selain berkonsultasi dengan AI, penyusun juga mempelajari konsep pemrograman C melalui video tutorial berikut:
* **[Belajar bahasa C | Struct | Ngoding Bersama]** — [Ngoding Bersama] (`https://youtu.be/S8q1RMvxf3o`)
* **[C structs 🏠]** — [Bro Code] (`https://youtu.be/oKXP1HZ8xIs`)
