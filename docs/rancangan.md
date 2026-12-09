# Rancangan Program dan Progres Implementasi

## 1. Rancangan Struktur Data (`struct`)

Data setiap sesi lari disimpan menggunakan `struct dataLari` pada [src/main.c](../src/main.c#L6-L15) dengan kapasitas `MAX = 50`:

| Field | Tipe Data | Keterangan |
| :--- | :--- | :--- |
| `tanggal` | `char[20]` | Tanggal sesi lari dalam format `DD-MM-YYYY` (unik) |
| `jarak` | `float` | Jarak tempuh lari dalam kilometer (`0 < jarak <= 1000`) |
| `jam`, `menit`, `detik` | `int` | Durasi waktu tempuh terpisah (`jam: 0-99`, `menit/detik: 0-59`) |
| `totalDetik` | `int` | Total waktu tempuh dalam detik (`jam*3600 + menit*60 + detik`) |
| `pace` | `int` | Kecepatan rata-rata dalam detik per kilometer (dibulatkan) |

Array penyimpan utama: `struct dataLari data[50];` disertai penghitung `int jumlah = 0;`.

---

## 2. Daftar Fungsi dan Tanggung Jawab

| Fungsi | Lokasi | Tanggung Jawab |
| :--- | :--- | :--- |
| `inputAngka(pesan, min, max)` | [src/main.c](../src/main.c#L17-L32) | Membaca input integer tervalidasi rentang `[min, max]` dan membersihkan buffer `stdin`. |
| `hitungPace(totalDetik, jarak)` | [src/main.c](../src/main.c#L34-L36) | Menghitung *pace* (detik/km) dengan pembulatan ke bilangan bulat terdekat. |
| `tambahData()` | [src/main.c](../src/main.c#L38-L93) | Memvalidasi kapasitas, keunikan tanggal, jarak, dan waktu > 0, lalu menyimpan data baru. |
| `tampilkanData()` | [src/main.c](../src/main.c#L95-L110) | Menampilkan seluruh riwayat lari yang tersimpan dalam format `DD-MM-YYYY`, jarak, waktu, dan *pace*. |
| `analisisLari()` | [src/main.c](../src/main.c#L112-L147) | Menghitung total jarak, total waktu, rata-rata *pace*, *pace* tercepat, dan *pace* terlambat. |
| `sortingData()` | [src/main.c](../src/main.c#L149-L175) | Mengurutkan `data[]` berdasarkan `pace` tercepat (*ascending*) dengan *Selection Sort*. |
| `searchingData()` | [src/main.c](../src/main.c#L177-L203) | Mencari data berdasarkan `tanggal` dengan *Linear Search* (`strcmp`). |
| `muatDataContoh()` | [src/main.c](../src/main.c#L205-L231) | Memuat 5 data simulasi awal untuk demonstrasi cepat. |
| `main()` | [src/main.c](../src/main.c#L233-L279) | Mengatur pilihan data awal (`0/1`) dan loop menu utama (`1–6`). |

---

## 3. Alur Program (*Flowchart*)

```mermaid
flowchart TD
    A(["Mulai"]) --> B["Pilih awal: 0 (Kosong) / 1 (Muat 5 Data Contoh)"]
    B --> C["Tampilkan Menu Utama (1-6)"]
    C --> D{"Pilihan?"}
    D -- "1" --> E["tambahData()"] --> C
    D -- "2" --> F["tampilkanData()"] --> C
    D -- "3" --> G["analisisLari()"] --> C
    D -- "4" --> H["sortingData() - Selection Sort"] --> C
    D -- "5" --> I["searchingData() - Linear Search"] --> C
    D -- "6" --> J(["Selesai"])
```

---

## 4. Pseudocode Algoritma Inti

### A. Selection Sort (`sortingData`)
```text
JIKA jumlah == 0 MAKA tampilkan "Belum ada data!" dan kembali
UNTUK i = 0 sampai jumlah - 2:
    min = i
    UNTUK j = i + 1 sampai jumlah - 1:
        JIKA data[j].pace < data[min].pace MAKA
            min = j
        AKHIR JIKA
    AKHIR UNTUK
    tukar(data[i], data[min])
AKHIR UNTUK
Panggil tampilkanData()
```

### B. Linear Search (`searchingData`)
```text
JIKA jumlah == 0 MAKA tampilkan "Belum ada data!" dan kembali
Baca string cari
ditemukan = 0
UNTUK i = 0 sampai jumlah - 1:
    JIKA data[i].tanggal == cari MAKA
        Tampilkan tanggal, jarak, dan pace
        ditemukan = 1
        Hentikan loop
    AKHIR JIKA
AKHIR UNTUK
JIKA ditemukan == 0 MAKA tampilkan "Data tidak ditemukan!"
```

---

## 5. Kendala dan Upaya Perbaikan
- **Kendala:** Pada validasi input jarak bertipe `float` di `tambahData()`, ketika pengguna memasukkan huruf (bukan angka), `scanf("%f", &jarak)` gagal membaca dan menyisakan karakter di *buffer* `stdin`. Ketika pembersihan *buffer* (`while (getchar() != '\n');`) diletakkan baik di dalam blok `if` gagal maupun di luar `if`, pembersihan berjalan dua kali sehingga membuang baris input berikutnya.
- **Perbaikan:** Memisahkan pembersihan *buffer* menggunakan `if (...) { ... } else { ... }` agar `while (getchar() != '\n');` hanya dijalankan tepat satu kali per masukan, serta menambahkan pembersihan *buffer* setelah pembacaan `tanggal` dan `cari`.
