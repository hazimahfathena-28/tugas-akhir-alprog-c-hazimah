# Usulan Masalah: Catatan Pengeluaran Anak Kos

## 1. Konteks dan Calon Pengguna
Masalah ini terjadi di lingkungan kehidupan mahasiswa yang tinggal di kos dan harus mengelola uang saku atau anggaran bulanan secara mandiri. Calon pengguna utama program ini adalah mahasiswa anak kos yang membutuhkan pencatatan keuangan harian yang praktis melalui terminal.

## 2. Masalah dan Cara Penanganan Saat Ini
Pengeluaran rutin seperti makan, bayar kos, transportasi, dan kebutuhan harian lainnya sering kali dilakukan dalam nominal kecil hingga besar secara berulang. Selama ini, pemantauan pengeluaran lebih banyak mengandalkan ingatan atau catatan seadanya yang tidak terstruktur, sehingga pengguna kerap lupa rincian uang yang sudah terpakai dan sulit mengetahui apakah sisa anggaran bulanan masih aman.

## 3. Bukti Tahap *Empathize*
Berdasarkan pengalaman pribadi sebagai mahasiswa anak kos, mengatur pengeluaran bulanan agar tetap teratur dan terstruktur bukanlah hal yang mudah ketika transaksi dicatat tanpa sistem yang jelas. Pengguna sering kali lupa transaksi apa saja yang sudah dilakukan sehingga membutuhkan cara cepat untuk mencarinya kembali, serta memerlukan tampilan daftar pengeluaran yang terurut agar pos pengeluaran terbesar maupun terkecil dapat terlihat dengan rapi.

## 4. Solusi dan Manfaat Program
Program berbasis terminal dalam bahasa C (**Catatan Pengeluaran Anak Kos**) dibuat untuk membantu pengguna mengelola keuangan bulanan secara terstruktur. Melalui program ini, pengguna dapat menetapkan anggaran bulanan, mencatat transaksi beserta kategorinya, melihat rekap total pengeluaran, sisa saldo, serta status kesehatan anggaran (aman, menipis di bawah 20%, habis Rp0, atau defisit), mencari transaksi yang terlupa, dan mengurutkan daftar pengeluaran.

## 5. Batasan Masalah
* Program berjalan di lingkungan terminal berbasis teks tanpa antarmuka grafis (*GUI*).
* Penyimpanan data bersifat sementara di memori (*RAM*) selama program dijalankan dan belum menggunakan penyimpanan file eksternal atau basis data.
* Kapasitas penyimpanan data dibatasi maksimal 100 transaksi dalam satu sesi penggunaan.

## 6. Rencana Struktur Data, *Sorting*, dan *Searching*
* **Struktur Data:** Menggunakan *array of struct* `Pengeluaran` berkapasitas 100 data dengan atribut `keterangan` (`char[50]`), `kategori` (`char[25]`), dan `nominal` (`int`).
* **Algoritma *Sorting*:** Menggunakan *Bubble Sort* untuk mengurutkan data pengeluaran berdasarkan `nominal` (terbesar ke terkecil maupun terkecil ke terbesar) agar daftar transaksi lebih rapi dan mudah dievaluasi.
* **Algoritma *Searching*:** Menggunakan *Linear Search* dengan pencocokan *substring* (`strstr()`) berdasarkan kata kunci `kategori` atau `keterangan` untuk menemukan kembali riwayat pengeluaran yang terlupa.
