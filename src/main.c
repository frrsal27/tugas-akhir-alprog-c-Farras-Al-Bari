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
    while (getchar() != '\n');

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
        } else {
            while (getchar() != '\n');
            if (jarak <= 0 || jarak > 1000) {
                printf("Jarak harus lebih dari 0 dan maksimal 1000 km!\n");
            }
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
    while (getchar() != '\n');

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

void muatDataContoh() {
    char tanggalContoh[5][20] = {
        "01-12-2026",
        "02-12-2026",
        "03-12-2026",
        "04-12-2026",
        "05-12-2026"
    };
    float jarakContoh[5] = {5.0f, 3.5f, 10.0f, 4.2f, 6.0f};
    int jamContoh[5] = {0, 0, 1, 0, 0};
    int menitContoh[5] = {28, 17, 0, 20, 35};
    int detikContoh[5] = {30, 30, 0, 10, 0};
    int i;

    for (i = 0; i < 5 && jumlah < MAX; i++) {
        strcpy(data[jumlah].tanggal, tanggalContoh[i]);
        data[jumlah].jarak = jarakContoh[i];
        data[jumlah].jam = jamContoh[i];
        data[jumlah].menit = menitContoh[i];
        data[jumlah].detik = detikContoh[i];
        data[jumlah].totalDetik = jamContoh[i] * 3600 + menitContoh[i] * 60 + detikContoh[i];
        data[jumlah].pace = hitungPace(data[jumlah].totalDetik, data[jumlah].jarak);
        jumlah++;
    }

    printf("5 data contoh lari berhasil dimuat!\n");
}

int main() {
    int pilihan, awal;

    printf("Apakah ingin memuat 5 data contoh lari?\n");
    printf("0. Mulai kosong\n");
    printf("1. Muat 5 data contoh\n");
    awal = inputAngka("Pilih (0/1):", 0, 1);
    if (awal == 1) {
        muatDataContoh();
    }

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