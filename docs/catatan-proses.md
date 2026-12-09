# Catatan Proses Pengembangan

Dokumen ini mencatat perjalanan pengembangan program **Sistem Pencatatan dan Analisis Lari** dari tahap perancangan kode hingga pengujian akhir.

---

## Entri 1 — Tahap Awal & Struktur Program (7 Desember 2026)
- **Pekerjaan yang dilakukan:** Membuat repositori `tugas-akhir-alprog-c-Farras-Al-Bari`, menyiapkan berkas awal `README.md` dan `src/main.c`. Menentukan entitas data `struct dataLari` serta menu utama berbasis loop `do-while`.
- **Keputusan desain:** Menyimpan `totalDetik` dan `pace` (dalam satuan detik/km) di dalam `struct` agar proses perbandingan saat *analisis* dan *sorting* lebih mudah menggunakan bilangan bulat (`int`), lalu memformatnya ke `menit:detik` saat ditampilkan.

---

## Entri 2 — Implementasi Fitur Inti & Validasi (9 Desember 2026, Pagi)
- **Pekerjaan yang dilakukan:** Mengimplementasikan fungsi `inputAngka()`, `hitungPace()`, `tambahData()`, `tampilkanData()`, `analisisLari()`, `sortingData()` (*Selection Sort*), dan `searchingData()` (*Linear Search*) di [src/main.c](../src/main.c).
- **Kendala yang dihadapi:** Saat menguji validasi `tambahData()` dengan input jarak non-angka (misal `abc`), program sempat membuang baris input valid berikutnya karena `while (getchar() != '\n');` dipanggil dua kali (sekali di dalam `if (scanf("%f", &jarak) != 1)` dan sekali lagi tepat di bawahnya).
- **Perubahan yang dibuat:**
  - *Sebelum:*
    ```c
    if (scanf("%f", &jarak) != 1) {
        printf("Masukkan angka yang benar!\n");
        while (getchar() != '\n');
        jarak = 0;
    }
    while (getchar() != '\n');
    ```
  - *Sesudah:*
    ```c
    if (scanf("%f", &jarak) != 1) {
        printf("Masukkan angka yang benar!\n");
        while (getchar() != '\n');
        jarak = 0;
    } else {
        while (getchar() != '\n');
        if (jarak <= 0 || jarak > 1000) {
            printf("Jarak harus lebih dari 0 dan maksimal 1000 km!\n");
        }
    }
    ```
  - Menambahkan `while (getchar() != '\n');` setelah `scanf("%19s", tanggal)` dan `scanf("%19s", cari)` agar sisa karakter baris tidak bocor ke pembacaan berikutnya.

---

## Entri 3 — Data Contoh, Pengujian Menyeluruh, dan Dokumentasi (9 Desember 2026, Siang)
- **Pekerjaan yang dilakukan:** Meninjau kembali kesesuaian program terhadap ketentuan tugas, menambahkan fungsi `muatDataContoh()` untuk memuat 5 data contoh awal saat program dijalankan, menyusun seluruh dokumen di folder `docs/`, dan menguji 8 skenario uji lengkap.
- **Kendala / Keputusan:**
  - Awalnya program mulai dalam keadaan kosong sehingga demonstrasi memerlukan input manual berulang; ditambahkan pilihan `0` (mulai kosong) dan `1` (muat 5 data contoh) di `main()` agar pengujian maupun demo video lebih efisien.
  - Memastikan berkas hasil kompilasi (`.exe`) tidak diunggah ke repositori GitHub dengan menambahkan `.gitignore`.
