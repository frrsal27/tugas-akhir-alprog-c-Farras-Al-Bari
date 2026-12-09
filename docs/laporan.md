# Laporan Akhir — Sistem Pencatatan dan Analisis Lari

**Nama:** Farras Al Bari  
**Kelas:** *[Lengkapi Kelas Anda]*  
**Program:** [src/main.c](../src/main.c)

---

## 1. Analisis Masalah dan Bukti *Empathize*

### Konteks, Pengguna, dan Masalah
Banyak mahasiswa dan pelari rekreasional mencatat aktivitas lari secara terpisah di catatan ponsel atau hanya mengingatnya sekilas. Tanpa pengolahan terstruktur, pengguna kesulitan mengetahui *pace* (waktu per kilometer) secara akurat, sulit memantau akumulasi jarak dan durasi latihan, serta kesulitan mencari riwayat pada tanggal tertentu atau mengetahui sesi lari dengan performa terbaik.

### Bukti Tahap *Empathize*
*[Sesuaikan/lengkapi dengan catatan pengalaman pribadi atau ringkasan obrolan dengan calon pengguna]*:  
Berdasarkan pengamatan saat berlatih lari rutin, pencatatan manual hanya menyimpan jarak dan durasi mentah. Untuk mengetahui *pace* atau membandingkan sesi mana yang paling cepat, pengguna harus menghitung ulang pembagian detik terhadap jarak secara manual dan menelusuri catatan satu per satu.

---

## 2. Solusi dan Batasan

### Solusi dan Manfaat
Program terminal berbahasa C ini menyediakan solusi pencatatan dan evaluasi performa lari dengan fitur:
1. **Opsi 5 Data Contoh Awal (`muatDataContoh`)**: Memudahkan demonstrasi tanpa harus mengetik seluruh data dari nol.
2. **Tambah Data Lari (`tambahData`)**: Menyimpan tanggal unik, jarak (km), dan durasi (`jam:menit:detik`), lalu menghitung `pace` otomatis melalui `hitungPace()`.
3. **Tampilkan Riwayat (`tampilkanData`)**: Menampilkan daftar seluruh sesi lari secara rapi.
4. **Analisis Performa (`analisisLari`)**: Mengolah data menjadi ringkasan jumlah latihan, total jarak, total waktu, rata-rata *pace*, *pace* tercepat, dan *pace* terlambat.
5. **Pengurutan Data (`sortingData`)**: Mengurutkan sesi lari dari *pace* tercepat hingga terlambat.
6. **Pencarian Data (`searchingData`)**: Mencari riwayat lari berdasarkan tanggal.

### Batasan Program
- Penyimpanan bersifat sementara di memori (*array* maksimal `50` data); data hilang setelah program ditutup.
- Satu tanggal hanya dapat menyimpan satu catatan latihan.
- Validasi tanggal memeriksa keunikan teks dan panjang string (`19` karakter), belum memeriksa validitas kalender (misal tanggal `31-02-2026`).
- Tidak tersedia fitur edit atau hapus data, serta pencarian hanya menampilkan tanggal, jarak, dan *pace*.

---

## 3. Rancangan Data dan Pembagian Fungsi

Data direpresentasikan menggunakan `struct dataLari` pada array global `data[MAX]` (`MAX = 50`) dengan penghitung `jumlah`:

```c
struct dataLari {
    char tanggal[20];
    float jarak;
    int jam, menit, detik;
    int totalDetik;
    int pace;
};
```

Pembagian tanggung jawab ke 8 fungsi di luar `main()`:
- **`inputAngka(pesan, min, max)`**: Menangani input integer berulang hingga sesuai rentang dan bebas dari sisa karakter non-angka di *buffer*.
- **`hitungPace(totalDetik, jarak)`**: Menghitung `(totalDetik / jarak + 0.5)` sehingga menghasilkan satuan detik/km yang dibulatkan.
- **`tambahData()`**: Memvalidasi kapasitas penuh (`jumlah >= MAX`), duplikasi tanggal (`strcmp`), rentang jarak (`0 < jarak <= 1000`), dan waktu tempuh tidak nol (`totalDetik == 0`).
- **`tampilkanData()`**: Mencetak seluruh elemen array dengan format `HH:MM:SS` dan `M:SS min/km`.
- **`analisisLari()`**: Melakukan akumulasi `totalJarak` dan `totalWaktu`, menghitung `rataRataPace`, serta mencari nilai minimum (`tercepat`) dan maksimum (`terlambat`) dari `pace`.
- **`sortingData()`**: Mengimplementasikan *Selection Sort* pada `data[]`.
- **`searchingData()`**: Mengimplementasikan *Linear Search* berdasarkan `tanggal`.
- **`muatDataContoh()`**: Mengisi 5 data contoh awal dengan *pace* tidak terurut (`5:42`, `5:00`, `6:00`, `4:48`, `5:50` min/km).

---

## 4. Algoritma dan Alasan Pemilihan

### Alur Utama Program
Saat dijalankan, pengguna memilih memulai dengan data kosong (`0`) atau memuat 5 data contoh (`1`). Setelah itu program masuk ke perulangan `do-while` menu `1–6` hingga pengguna memilih `6` (Keluar).

### Mengapa *Selection Sort*?
Pada `sortingData()`, *Selection Sort* membandingkan `data[j].pace < data[min].pace` untuk menemukan indeks dengan *pace* tercepat (nilai detik/km paling kecil) pada sisa array, lalu menukar seluruh `struct dataLari` satu kali per iterasi luar. Algoritma ini dipilih karena:
- Jumlah pertukaran elemen jauh lebih sedikit (maksimal $n - 1$ kali pertukaran *struct*) dibanding *Bubble Sort*, sehingga cocok untuk array of `struct`.
- Sederhana, deterministik, dan sangat memadai untuk kapasitas data kecil (`MAX = 50`).

### Mengapa *Linear Search*?
Pada `searchingData()`, pencarian dilakukan berdasarkan kunci `tanggal` menggunakan `strcmp(data[i].tanggal, cari) == 0`. Algoritma *Linear Search* dipilih karena:
- Data di dalam program diurutkan berdasarkan `pace` (bukan `tanggal`), sedangkan *Binary Search* mensyaratkan data harus terurut sesuai kunci pencarian.
- Dengan kapasitas maksimal 50 data, penelusuran sekuensial tetap sangat cepat tanpa memaksa pengguna mengurutkan ulang data berdasarkan tanggal terlebih dahulu.

---

## 5. Ringkasan Pengujian

Seluruh fitur dan validasi telah diuji setelah kompilasi dengan `gcc -Wall -Wextra src/main.c -o program.exe` tanpa peringatan (*warning*). Delapan kasus uji—meliputi kondisi data kosong, alur normal 6 data, pencarian ditemukan & tidak ditemukan, pengurutan *Selection Sort*, input huruf/menu salah, validasi jarak/waktu/duplikat, hingga batas kapasitas `50` data—seluruhnya berstatus **Berhasil**. Detail hasil aktual tercantum pada [docs/pengujian.md](pengujian.md).
