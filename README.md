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

---

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan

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

---

## Video Presentasi

- **Link Video (Maks. 3 Menit):**

---

## Keterbatasan dan Sumber Pustaka



