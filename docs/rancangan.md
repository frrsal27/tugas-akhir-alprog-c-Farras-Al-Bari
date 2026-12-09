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

| Fungsi | Tanggung Jawab |
| :--- | :--- |
| `inputAngka(pesan, min, max)` | Membaca input integer tervalidasi rentang `[min, max]` dan membersihkan buffer `stdin`. |
| `hitungPace(totalDetik, jarak)` | Menghitung *pace* (detik/km) dengan pembulatan ke bilangan bulat terdekat. |
| `tambahData()` | Memvalidasi kapasitas, keunikan tanggal, jarak, dan waktu > 0, lalu menyimpan data baru. |
| `tampilkanData()` | Menampilkan seluruh riwayat lari yang tersimpan dalam format `DD-MM-YYYY`, jarak, waktu, dan *pace*. |
| `analisisLari()` | Menghitung total jarak, total waktu, rata-rata *pace*, *pace* tercepat, dan *pace* terlambat. |
| `sortingData()` | Mengurutkan `data[]` berdasarkan `pace` tercepat (*ascending*) dengan *Selection Sort*. |
| `searchingData()` | Mencari data berdasarkan `tanggal` dengan *Linear Search* (`strcmp`). |
| `dataContoh()` | Memuat 5 data simulasi awal untuk demonstrasi cepat. |

---

## 3. Alur Program (*Flowchart*)

![Flowchart](Flowchart_Lari.jpg)

---

## 4. Kode Non-Final

```c
#include <stdio.h>
#include <string.h>

#define MAX 50

struct dataLari {
    char tanggal[20];
    float jarak;
    int jam, menit, detik;
    int totalDetik;
    int pace;
}; 

struct dataLari data[MAX];
int jumlah = 0;

int inputAngka(char pesan[], int min, int max) {
    int angka, status;

    while (1) {
        printf("%s", pesan);
        status = scanf("%d", &angka);

        while (getchar() != '\n');

        if (status != 1 || angka < min || angka > max) {
            printf("Input tidak valid!\n");
        } else {
            return angka;
        }
    }
}

int hitungPace(int totalDetik, float jarak) {
    return (totalDetik / jarak + 0.5);
}

void tambahData() {
    int i;
    char tanggal[20];
    float jarak;

    if (jumlah >= MAX) {
        printf("Kapasitas data penuh!\n");
        return;
    }

    printf("===== TAMBAH DATA LARI =====\n");
    printf("Tanggal (DD-MM-YYYY): ");
    scanf("%19s", tanggal);

    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].tanggal, tanggal) == 0){
            printf("Tanggal sudah tercatat!\n");
            return;
        }
    }

    strcpy(data[jumlah].tanggal, tanggal);

    do {
        printf("Jarak lari (km): ");
        if (scanf("%f", &jarak) != 1) {
            printf("Masukkan angka yang benar!\n");
            while (getchar() != '\n');
            jarak = 0;
        }

        while (getchar() != '\n');

        if (jarak <= 0 || jarak > 1000) {
            printf("Jarak harus lebih dari 0 dan maksimal 1000 km!\n");
        }
    } while (jarak <= 0 || jarak > 1000);

    data[jumlah].jarak = jarak;

    printf("Waktu tempuh:\n");
    data[jumlah].jam = inputAngka("Jam:", 0, 99);
    data[jumlah].menit = inputAngka("Menit:", 0, 59);
    data[jumlah].detik = inputAngka("Detik:", 0, 59);

    data[jumlah].totalDetik = data[jumlah].jam * 3600 + data[jumlah].menit * 60 + data[jumlah].detik;

    if (data[jumlah].totalDetik == 0) {
        printf("Waktu tempuh tidak boleh nol!\n");
        return;
    }
    data[jumlah].pace = hitungPace(data[jumlah].totalDetik, data[jumlah].jarak);
    jumlah++;

    printf("Data lari berhasil ditambahkan!\n");
}

void tampilkanData() {
    int i;

    if(jumlah == 0) {
        printf("Belum ada data lari!\n");
        return;
    }
    printf("========== RIWAYAT LARI ==========\n");

    for(i = 0; i < jumlah; i++) {
        printf("Tanggal : %s\n", data[i].tanggal);
        printf("Jarak : %.2f km\n", data[i].jarak);
        printf("Waktu : %02d:%02d:%02d\n", data[i].jam, data[i].menit, data[i].detik);
        printf("Pace : %d:%02d min/km\n", data[i].pace / 60, data[i].pace % 60);
    }
}

void analisisLari() {
    int i, totalWaktu = 0;
    float totalJarak = 0;
    int tercepat, terlambat;
    int rataRataPace;

    if (jumlah == 0) {
        printf("Belum ada data untuk dianalisis\n");
        return;
    }
    tercepat = data[0].pace;
    terlambat = data[0].pace;

    for (i = 0; i < jumlah; i++) {
        totalJarak += data[i].jarak;
        totalWaktu += data[i].totalDetik;

        if (data[i].pace < tercepat) {
            tercepat = data[i].pace;
        }
        if (data[i].pace > terlambat) {
            terlambat = data[i].pace;
        }
    }

    rataRataPace = (totalWaktu / totalJarak + 0.5);

    printf("======= ANALISIS PERFORMA LARI =======\n");
    printf("Jumlah latihan : %d kali\n", jumlah);
    printf("Total jarak : %.2f km\n", totalJarak);
    printf("Total waktu : %d jam %d menit %d detik\n", totalWaktu / 3600, (totalWaktu % 3600) / 60, totalWaktu % 60);
    printf("Rata-rata pace : %d:%02d min/km\n", rataRataPace / 60, rataRataPace % 60);
    printf("Pace tercepat : %d:%02d min/km\n", tercepat / 60, tercepat % 60);
    printf("Pace terlambat : %d:%02d min/km\n", terlambat / 60, terlambat % 60);
    printf("=====================================\n");
}

void sortingData() {
    int i;
    int j;
    int min;
    struct dataLari temp;

    if (jumlah == 0) {
        printf("Belum ada data!\n");
        return;
    }

    for (i = 0; i < jumlah - 1; i++) {
        min = i;

        for (j = i + 1; j < jumlah; j++){
            if (data[j].pace < data[min].pace) {
                min = j;
            }
        }

        temp = data[i];
        data[i] = data[min];
        data[min] = temp;
    }
    printf("Data diurutkan dari pace tercepat!\n");
    tampilkanData();
}

void searchingData() {
    char cari[20];
    int i, ditemukan = 0;

    if (jumlah == 0) {
        printf("Belum ada data!\n");
        return;
    }

    printf("Masukkan tanggal yang dicari: ");
    scanf("%19s", cari);

    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].tanggal, cari) == 0) {
            printf("Data ditemukan!\n");
            printf("Tanggal : %s\n", data[i].tanggal);
            printf("Jarak : %.2f km\n", data[i].jarak);
            printf("Pace : %d:%02d min/km\n", data[i].pace / 60, data[i].pace % 60);
            ditemukan = 1;
            break;
        }
    }
    if (ditemukan == 0) {
        printf("Data tidak ditemukan!\n");
    }
}

int main() {
    int pilihan;

    do{
        printf("SISTEM PENCATATAN DAN ANALISIS LARI\n");
        printf("===================================\n");
        printf("1. Tambah Data Lari\n");
        printf("2. Tampilkan Data Lari\n");
        printf("3. Analisis Performa Lari\n");
        printf("4. Sorting Data Lari\n");
        printf("5. Searching Data Lari\n");
        printf("6. Keluar\n");
        printf("===================================\n");

        pilihan = inputAngka("Pilih menu:", 1, 6);

        switch (pilihan) {
            case 1:
            tambahData();
            break;
            case 2:
            tampilkanData();
            break;
            case 3:
            analisisLari();
            break;
            case 4:
            sortingData();
            break;
            case 5:
            searchingData();
            break;
            case 6:
            printf("Terima kasih telah menggunakan!");
            break;
        }
    } while (pilihan != 6);
    return 0;
}
```

---

## 5. Kendala dan Upaya Perbaikan
- **Kendala:** Pada validasi input jarak bertipe `float` di `tambahData()`, ketika pengguna memasukkan huruf (bukan angka), `scanf("%f", &jarak)` gagal membaca dan menyisakan karakter di *buffer* `stdin`. Ketika pembersihan *buffer* (`while (getchar() != '\n');`) diletakkan baik di dalam blok `if` gagal maupun di luar `if`, pembersihan berjalan dua kali sehingga membuang baris input berikutnya.
- **Perbaikan:** Memisahkan pembersihan *buffer* menggunakan `if (...) { ... } else { ... }` agar `while (getchar() != '\n');` hanya dijalankan tepat satu kali per masukan, serta menambahkan pembersihan *buffer* setelah pembacaan `tanggal` dan `cari`.
