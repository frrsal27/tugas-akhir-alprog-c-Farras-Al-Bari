# tugas-akhir-alprog-c-Farras-Al-Bari

**Judul Proyek:** Sistem Pencatatan dan Analisis Lari  
**Nama:** Farras Al Bari  
**Kelas:** MKB 1A

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

- **Masalah:** Mahasiswa dan pelari pemula yang rutin berolahraga sering mencatat jarak dan waktu lari secara terpisah di catatan ponsel tanpa perhitungan pace otomatis, rekap performa, pengurutan, maupun pencarian riwayat berdasarkan tanggal.
- **Calon Pengguna:** Mahasiswa atau pelari rekreasional yang ingin mencatat dan mengevaluasi hasil latihan lari secara ringan melalui terminal.
- **Solusi:** Program terminal berbahasa C untuk mencatat sesi lari (tanggal, jarak, jam, menit, detik), menghitung pace (min/km) otomatis, menampilkan riwayat, menganalisis performa keseluruhan, mengurutkan data dari pace tercepat, dan mencari sesi berdasarkan tanggal.
- **Batasan:** Penyimpanan masih berada di memori (array maksimal `50` data) dan hilang saat program ditutup; setiap tanggal hanya boleh tercatat satu kali; validasi tanggal berbasis teks (`DD-MM-YYYY`) tanpa validasi kalender; serta belum mendukung fitur edit atau hapus data.

---

## Daftar Fitur dan Pemetaan Konsep

Seluruh implementasi program berada di src/main.c:

| Konsep / Fitur | Implementasi | Lokasi di `src/main.c` |
| :--- | :--- | :--- |
| **Struct & Array** | `struct dataLari` (`tanggal`, `jarak`, `jam`, `menit`, `detik`, `totalDetik`, `pace`) dengan array `data[50]` | `struct dataLari` & `main()` |
| **Data Contoh & Inisialisasi** | Mengisi 5 data contoh awal. | `dataContoh()` |
| **Tambah Data & Validasi** | Memeriksa kapasitas penuh, tanggal duplikat, jarak lebih dari 0 dan maksimal 1.000 km, serta validasi waktu tempuh. | `tambahData()`, `inputAngka()` |
| **Tampilkan Data** | Menampilkan daftar riwayat aktivitas lari yang berisi tanggal, jarak, waktu tempuh, dan pace. | `tampilkanData()` |
| **Pengolahan Data Bermakna** | Menghitung total jarak, total waktu, rata-rata pace, pace tercepat, dan pace terlambat. | `analisisLari()`, `hitungPace()` |
| **Sorting (Selection Sort)** | Mengurutkan data aktivitas lari berdasarkan pace terkecil hingga terbesar (ascending). | `sortingData()` |
| **Searching (Linear Search)** | Mencari data aktivitas lari berdasarkan tanggal menggunakan `strcmp()`. | `searchingData()` |
| **Validasi Input Buffer** | Membersihkan sisa karakter input menggunakan `getchar()` agar proses input berikutnya tidak terganggu. | `inputAngka()`, `tambahData()` |

---

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan

- **Compiler:** `gcc.exe` (MSYS2, versi `16.1.0`)
- **Perintah Kompilasi:**
  ```bash
  gcc -Wall -Wextra src/main.c -o program.exe
  ```
- **Cara Menjalankan:**
  - Windows (PowerShell / CMD):
    ```powershell
    .\program.exe
    ```
  - Linux / macOS:
    ```bash
    ./program.exe
    ```
- **Contoh Penggunaan Singkat:**
  1. Saat program dimulai, pilih `1` untuk memuat 5 data contoh atau `0` untuk memulai dari data kosong.
  2. Pilih menu `1` untuk menambah data lari baru (misal tanggal `06-12-2026`, jarak `5` km, waktu `0` jam `25` menit `0` detik).
  3. Pilih menu `3` untuk melihat ringkasan analisis performa (`Total jarak`, `Total waktu`, `Rata-rata pace`, `Pace tercepat`, `Pace terlambat`).
  4. Pilih menu `4` untuk mengurutkan riwayat dari *pace* tercepat ke terlambat, atau `5` untuk mencari sesi berdasarkan tanggal.

---

## Tautan Dokumentasi Repositori

- **Usulan Masalah:** [docs/usulan-masalah.md](docs/usulan-masalah.md)
- **Rancangan program:** [docs/rancangan.md](docs/rancangan.md)
- **Laporan Akhir:** [docs/laporan.md](docs/laporan.md)
- **Dokumentasi Pengujian:** [docs/pengujian.md](docs/pengujian.md)
- **Catatan Proses:** [docs/catatan-proses.md](docs/catatan-proses.md)
- **Pernyataan Penggunaan AI:** [docs/penggunaan-ai.md](docs/penggunaan-ai.md)
- **Data Contoh Simulasi:** [data/contoh-data.txt](data/contoh-data.txt)

---

## Video Presentasi

- **Link Video:** Youtube (https://youtu.be/2So5FSUCbuw?si=lXXUjv8MkM6Nc2jv)

---

## Keterbatasan dan Pustaka yang Digunakan

- **Keterbatasan:** Data tidak tersimpan ke berkas eksternal setelah program selesai, maksimal kapasitas `50` data, dan tidak mendukung pengeditan/penghapusan entri.
- **Pustaka Standar C:** `<stdio.h>` (input/output terminal) dan `<string.h>` (`strcmp`, `strcpy`).
