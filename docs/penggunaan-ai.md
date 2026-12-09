# Pernyataan Penggunaan AI dan Sumber Lain

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah meninjau kode program C yang sudah saya buat, menemukan dan memperbaiki bug pembersihan *buffer* pada input jarak, menambahkan fungsi pemuatan 5 data contoh awal agar sesuai ketentuan demonstrasi, menjalankan skenario pengujian terstruktur, serta menyusun draf dokumentasi dan laporan sesuai struktur tugas; bagian yang terpengaruh adalah perbaikan validasi input di `tambahData()`, penambahan fungsi `muatDataContoh()`, serta dokumen pada folder `docs/` dan `README.md`; kontribusi saya adalah menentukan topik masalah, merancang struktur data `struct dataLari`, menulis implementasi awal seluruh fitur inti (`inputAngka`, `hitungPace`, `tambahData`, `tampilkanData`, `analisisLari`, `sortingData`, `searchingData`, dan `main`) pada `src/main.c`, serta memverifikasi isi laporan dan hasil eksekusi program; dan cara saya memeriksa hasilnya adalah mengompilasi ulang program menggunakan `gcc -Wall -Wextra`, menguji 8 kasus uji secara langsung (data kosong, alur normal, pencarian, pengurutan, input huruf/salah, dan kapasitas penuh `50` data), serta membaca ulang kesesuaian isi kode dengan dokumentasi.

---

## Ringkasan Interaksi Paling Berpengaruh

1. **Tinjauan Kode dan Penyusunan Laporan / Pengujian**
   - **Prompt:** Meminta bantuan menyusun laporan dan dokumentasi pengujian berdasarkan `src/main.c` yang telah dibuat serta panduan PDF tugas akhir dan contoh dokumentasi pengujian.
   - **Ringkasan Keluaran:** AI memeriksa `src/main.c`, menemukan bahwa fitur 5 data contoh bawaan belum tersedia dan menemukan bug pada `tambahData()` ketika input jarak diisi huruf (`while (getchar() != '\n');` terpanggil dua kali), serta menyarankan perbaikan dan pengujian terstruktur.
   - **Bagian Diterima / Diubah / Ditolak:** Menerima perbaikan bug *buffer* `getchar()`, penambahan `muatDataContoh()` dengan pilihan `0/1` di awal program, serta struktur dokumen di `docs/` dan `README.md`; bagian identitas personal (kelas, bukti *empathize*, dan tautan video) ditandai untuk dilengkapi sendiri.
   - **Cara Memeriksa Hasil:** Mengompilasi ulang dengan `gcc -Wall -Wextra src/main.c` (0 peringatan) dan memverifikasi langsung output terminal pada 8 kasus uji, termasuk kasus input `abc` pada jarak dan uji kapasitas penuh 50 data.

---

## Sumber Pustaka dan Referensi
- Pustaka standar bahasa C: `<stdio.h>` dan `<string.h>`.
- Panduan Tugas Akhir Individu Algoritma dan Pemrograman C (dokumen tugas mata kuliah).
