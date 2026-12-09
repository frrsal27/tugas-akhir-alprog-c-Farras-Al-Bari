<<<<<<< HEAD
## Sistem Pencatatan dan Analisis Lari

- **Nama :** Farras Al Bari
- **Kelas :** MKB 1A
- **Mata Kuliah :** Algoritma dan Pemrograman

---

## Ringkasan Masalah, Calon Pengguna, Solusi, dan Batasan

- **Masalah :** Pelari sering kesulitan mencatat dan memantau perkembangan aktivitas lari secara teratur. Selain itu, beberapa aplikasi pencatatan lari menyediakan fitur analisis lengkap yang mengharuskan pengguna berlangganan atau membayar. Hal ini membuat pelari membutuhkan alternatif yang sederhana, gratis, dan mudah digunakan untuk mencatat serta menganalisis performa lari secara mandiri.
- **Calon Pengguna :** Pelari pemula dan masyarakat umum yang ingin memantau dan mencatat aktivitas lari secara sederhana.
- **Solusi :** Sistem pencatatan aktivitas lari melalui program terminal bahasa c. Pengguna dapat memasukkan tanggal latihan, jarak tempuh, dan waktu berlari. Data tersebut kemudian diproses untuk menghasilkan informasi performa lari, termasuk pace tercepat dan terlambat.
- **Batasan :** Hanya mampu menyimpan maksimal 50 data aktivitas lari. Data yang dimasukkan belum dapat disimpan secara permanen karena belum mengguakan database. Selain itu, setiap tanggal hanya dapat dicatat satu kali.

---

# Daftar Fitur dan Pemetaan Konsep

Seluruh implementasi program berada di (main.c):

| Konsep / Fitur | Implementasi | Lokasi di `src/main.c` |
| :--- | :--- | :--- |
| **Struct & Array** | `struct dataLari` (`tanggal`, `jarak`, `jam`, `menit`, `detik`, `totalDetik`, `pace`) dengan array `data[50]` | `struct dataLari` & `main()` |
| **Data Contoh & Inisialisasi** | Menyiapkan array untuk menampung 50 data lari. Jumlah data awal diinisialisasi dengan nilai 0. Tidak menggunakan data contoh bawaan. | `data[MAX], jumlah = 0` |
| **Tambah Data & Validasi** | Memeriksa kapasitas penuh, tanggal duplikat, jarak lebih dari 0 dan maksimal 1.000 km, serta validasi waktu tempuh. | `tambahData()`, `inputAngka()` |
| **Tampilkan Data** | Menampilkan daftar riwayat aktivitas lari yang berisi tanggal, jarak, waktu tempuh, dan pace. | `tampilkanData()` |
| **Pengolahan Data Bermakna** | Menghitung total jarak, total waktu, rata-rata pace, pace tercepat, dan pace terlambat. | `analisisLari()`, `hitungPace()` |
| **Sorting (*Selection Sort*)** | Mengurutkan data aktivitas lari berdasarkan pace terkecil hingga terbesar (*ascending*). | `sortingData()` |
| **Searching (*Linear Search*)** | Mencari data aktivitas lari berdasarkan tanggal menggunakan `strcmp()`. | `searchingData()` |
| **Validasi Input Buffer** | Membersihkan sisa karakter input menggunakan `getchar()` agar proses input berikutnya tidak terganggu. | `inputAngka()`, `tambahData()` |
=======
# tugas-akhir-alprog-c-Farras-Al-Bari

**Judul Proyek:** Sistem Pencatatan dan Analisis Lari  
**Nama:** Farras Al Bari  
**Kelas:** *[Lengkapi Kelas Anda]*

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

- **Masalah:** Mahasiswa dan pelari pemula yang rutin berolahraga sering mencatat jarak dan waktu lari secara terpisah di catatan ponsel tanpa perhitungan *pace* otomatis, rekap performa, pengurutan, maupun pencarian riwayat berdasarkan tanggal.
- **Calon Pengguna:** Mahasiswa atau pelari rekreasional yang ingin mencatat dan mengevaluasi hasil latihan lari secara ringan melalui terminal.
- **Solusi:** Program terminal berbahasa C untuk mencatat sesi lari (tanggal, jarak, jam, menit, detik), menghitung *pace* (min/km) otomatis, menampilkan riwayat, menganalisis performa keseluruhan, mengurutkan data dari *pace* tercepat, dan mencari sesi berdasarkan tanggal.
- **Batasan:** Penyimpanan masih berada di memori (*array* maksimal `50` data) dan hilang saat program ditutup; setiap tanggal hanya boleh tercatat satu kali; validasi tanggal berbasis teks (`DD-MM-YYYY`) tanpa validasi kalender; serta belum mendukung fitur edit atau hapus data.

---

## Daftar Fitur dan Pemetaan Konsep

| Konsep / Fitur | Implementasi | Lokasi |
| :--- | :--- | :--- |
| **Array of Struct** | `struct dataLari` (`tanggal`, `jarak`, `jam`, `menit`, `detik`, `totalDetik`, `pace`) dan `data[50]` | [src/main.c](src/main.c#L6-L15) |
| **Fungsi Validasi & Utilitas** | `inputAngka()` untuk validasi integer & buffer `stdin`, `hitungPace()` untuk kalkulasi pace bulat | [src/main.c](src/main.c#L17-L36) |
| **Tambah Data & Validasi** | `tambahData()` (cek kapasitas penuh, duplikasi tanggal, jarak `(0, 1000]`, waktu `> 0`) | [src/main.c](src/main.c#L38-L93) |
| **Tampilkan Data** | `tampilkanData()` menampilkan daftar riwayat lari | [src/main.c](src/main.c#L95-L110) |
| **Pengolahan / Analisis Data** | `analisisLari()` menghitung jumlah latihan, total jarak, total waktu, rata-rata pace, tercepat, dan terlambat | [src/main.c](src/main.c#L112-L147) |
| **Sorting (*Selection Sort*)** | `sortingData()` mengurutkan array of `struct` berdasarkan `pace` tercepat (*ascending*) | [src/main.c](src/main.c#L149-L175) |
| **Searching (*Linear Search*)** | `searchingData()` mencari data berdasarkan `tanggal` dengan `strcmp()` | [src/main.c](src/main.c#L177-L203) |
| **Data Contoh Demonstrasi** | `muatDataContoh()` memuat 5 data simulasi awal | [src/main.c](src/main.c#L205-L231) |
| **Menu Berulang** | `main()` mengatur pilihan awal (`0/1`) dan loop menu `1–6` | [src/main.c](src/main.c#L233-L279) |
>>>>>>> f030ba8 (Update README, gitignore, docs)

---

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan

<<<<<<< HEAD
- **Perintah Kompilasi**

- **Cara Menjalankan:**

---

## Tautan Dokumen Repositori

- [Usulan Masalah]
- [Rancangan Program]
- [Laporan Akhir]
- [Dokumentasi Pengujian (7 Kasus Uji)]
- [Catatan Proses Pengerjaan (3 Entri)]
- [Pernyataan Penggunaan AI dan Sumber Lain]
=======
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
- **Rancangan & Progres:** [docs/rancangan.md](docs/rancangan.md)
- **Laporan Akhir:** [docs/laporan.md](docs/laporan.md)
- **Dokumentasi Pengujian:** [docs/pengujian.md](docs/pengujian.md)
- **Catatan Proses:** [docs/catatan-proses.md](docs/catatan-proses.md)
- **Pernyataan Penggunaan AI:** [docs/penggunaan-ai.md](docs/penggunaan-ai.md)
- **Data Contoh Simulasi:** [data/contoh-data.txt](data/contoh-data.txt)
>>>>>>> f030ba8 (Update README, gitignore, docs)

---

## Video Presentasi

<<<<<<< HEAD
- **Link Video (Maks. 3 Menit):**

---

## Keterbatasan dan Sumber Pustaka



=======
- **Link Video:** *[Tautan Video Presentasi (YouTube Unlisted / Google Drive) — Lengkapi dan pastikan akses publik sebelum dikumpulkan]*

---

## Keterbatasan dan Pustaka yang Digunakan

- **Keterbatasan:** Data tidak tersimpan ke berkas eksternal setelah program selesai, maksimal kapasitas `50` data, dan tidak mendukung pengeditan/penghapusan entri.
- **Pustaka Standar C:** `<stdio.h>` (input/output terminal) dan `<string.h>` (`strcmp`, `strcpy`).
>>>>>>> f030ba8 (Update README, gitignore, docs)
