# Usulan Masalah — Sistem Pencatatan dan Analisis Lari

## 1. Konteks dan Pengguna
Masalah ini diamati pada mahasiswa/pelari pemula yang rutin berolahraga lari secara mandiri (seperti lari santai atau latihan kebugaran mingguan di sekitar kampus atau rumah). Calon pengguna adalah mahasiswa atau pelari rekreasional yang ingin memantau perkembangan latihan lari dari waktu ke waktu secara sederhana di terminal tanpa bergantung pada aplikasi berbayar atau perangkat khusus.

## 2. Masalah dan Cara Saat Ini
Selama ini, catatan latihan lari sering hanya diingat sekilas, ditulis terpisah di catatan ponsel, atau dibiarkan menumpuk tanpa diolah. Akibatnya:
- Pengguna sulit menghitung *pace* (menit per kilometer) secara konsisten dari jarak dan waktu tempuh.
- Sulit melihat perkembangan performa secara keseluruhan, seperti total jarak, total waktu latihan, rata-rata *pace*, serta *pace* tercepat dan terlambat.
- Ketika catatan sudah banyak, pengguna kesulitan mencari riwayat lari pada tanggal tertentu atau membandingkan sesi mana yang menghasilkan *pace* terbaik.

## 3. Bukti Tahap *Empathize*
> **Catatan Pengalaman / Pengamatan:**
> *[Lengkapi bagian ini dengan catatan pengalaman pribadi atau ringkasan percakapan singkat dengan 1 calon pengguna tanpa mencantumkan identitas pribadi, misalnya:]*
> Berdasarkan pengalaman dan pengamatan saat berlatih lari rutin bersama teman kuliah, setelah berlari biasanya hanya dicatat jarak (km) dan durasi waktu di catatan HP. Ketika ingin tahu apakah lari minggu ini lebih cepat dari minggu lalu, harus menghitung ulang pembagian waktu terhadap jarak secara manual dan menggulir catatan satu per satu untuk mencari tanggal tertentu.

## 4. Solusi dan Manfaat
Program **Sistem Pencatatan dan Analisis Lari** berbasis terminal dalam bahasa C dirancang untuk membantu:
- Mencatat data latihan (tanggal, jarak, jam, menit, detik) dan menghitung *pace* (min/km) secara otomatis.
- Menampilkan seluruh riwayat latihan dengan format rapi.
- Menghasilkan analisis performa: jumlah latihan, total jarak, total waktu, rata-rata *pace*, *pace* tercepat, dan *pace* terlambat.
- Mengurutkan riwayat dari *pace* tercepat ke terlambat agar pengguna mudah mengevaluasi performa terbaik.
- Mencari riwayat lari berdasarkan tanggal tertentu dengan cepat.

## 5. Batasan Masalah
- Data disimpan sementara di memori (*array* berukuran maksimal 50 data) selama program berjalan, belum disimpan permanen ke berkas/basis data.
- Setiap tanggal hanya mencatat 1 sesi latihan (tanggal duplikat ditolak).
- Format tanggal (`DD-MM-YYYY`) dicek sebagai teks tanpa validasi kalender (misal tahun kabisat/jumlah hari per bulan).
- Fitur edit dan hapus data tidak disertakan agar cakupan proyek tetap fokus pada pengolahan, *sorting*, dan *searching*.

## 6. Rencana Data, *Sorting*, dan *Searching*
- **Struktur Data:** `struct dataLari` berisi `tanggal`, `jarak`, `jam`, `menit`, `detik`, `totalDetik`, dan `pace`, disimpan dalam `struct dataLari data[50]`.
- **Sorting:** Menggunakan **Selection Sort** berdasarkan atribut `pace` secara menaik (*ascending*, karena nilai detik/km yang lebih kecil berarti *pace* lebih cepat).
- **Searching:** Menggunakan **Linear Search** berdasarkan atribut `tanggal` menggunakan `strcmp()`.
