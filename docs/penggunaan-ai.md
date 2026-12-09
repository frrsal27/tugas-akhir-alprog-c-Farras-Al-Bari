# Pernyataan Penggunaan AI dan Sumber Lain

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah meninjau kode program C yang sudah saya buat, menemukan dan memperbaiki bug pembersihan buffer pada input jarak; bagian yang terpengaruh adalah perbaikan validasi input di `tambahData()`, penambahan fungsi `dataContoh()`; kontribusi saya adalah menentukan topik masalah, merancang struktur data `struct dataLari`, menulis implementasi awal seluruh fitur inti (`inputAngka`, `hitungPace`, `tambahData`, `tampilkanData`, `analisisLari`, `sortingData`, `searchingData`, dan `main`) pada `src/main.c`, serta memverifikasi isi laporan dan hasil eksekusi program; dan cara saya memeriksa hasilnya adalah mengompilasi ulang program menggunakan `gcc -Wall -Wextra`, menguji 8 kasus uji secara langsung (data kosong, alur normal, pencarian, pengurutan, input huruf/salah, dan kapasitas penuh `50` data), serta membaca ulang kesesuaian isi kode dengan dokumentasi.

---

## Ringkasan Interaksi Paling Berpengaruh

1. **Memahami konsep algoritma dan logika pemrograman**
   - **Prompt:** *"Jelaskan konsep dasar algoritma dan pemrograman bahasa C, khususnya penggunaan variabel, tipe data, percabangan, perulangan, fungsi, array, dan struct. Berikan contoh penerapannya."*
   - **Ringkasan Keluaran:** AI memberikan penjelasan mengenai konsep dasar pemrograman C beserta contoh penerapannya. Penjelasan mencakup penggunaan variabel untuk menyimpan data, perulangan untuk membaca data, fungsi untuk membagi program menjadi beberapa bagian, serta struct untuk mengelompokkan informasi lari.
   - **Bagian Diterima / Diubah / Ditolak:** Penjelasan mengenai fungsi, array, dan struct diterima karena sesuai dengan kebutuhan proyek. Beberapa contoh kode disesuaikan kembali dengan struktur program saya agar lebih mudah dipahami.
   - **Cara Memeriksa Hasil:** Memeriksa kembali sintaks dan mencoba memahami fungsi setiap bagian kode dengan menjalankan program secara langsung.

2. **Memeriksa kode program**
   - **Prompt:** *"Periksa codingan program saya menggunakan bahasa C. Temukan kesalahan penulisan atau logika, kemudian berikan arahan."*
   - **Ringkasan Keluaran:** AI menemukan kesalahan penulisan serta memberikan arahan pada bagian kode yang bermasalah.
   - **Bagian Diterima / Diubah / Ditolak:** Perbaikan bug buffer `getchar()`.
   - **Cara Memeriksa Hasil:** Melakukan kompilasi ulang, menjalankan program, dan menguji setiap menu untuk memastikan fungsi berjalan sesuai tujuan.


3. **Memahami penerapan metode Sorting dan Searching dalam program**
   - **Prompt:** *"Jelaskan cara menerapkan algoritma Sorting dan Searching menggunakan bahasa C."*
   - **Ringkasan Keluaran:** AI menjelaskan penerapan metode Selection Sort untuk mengurutkan data (acsending) dan Linear Search untuk mencari catatan. AI juga memberikan penjelasan mengenai penggunaan perulangan, kondisi, dan pertukaran data dalam kedua algoritma tersebut.
   - **Bagian Diterima / Diubah / Ditolak:** Penggunaan Selection Sort dan Linear Search diterima karena sesuai dengan kebutuhan program. Logika pengurutan disesuaikan agar pace terkecil berada di urutan pertama, sedangkan pencarian disesuaikan dengan format tanggal yang tersimpan dalam struktur data.
   - **Cara Memeriksa Hasil:** Menjalankan fitur Sorting dan memastikan data telah terurut dari pace tercepat hingga terlambat. Selanjutnya, menguji fitur Searching dengan memasukkan tanggal yang tersedia dan tanggal yang tidak tersedia untuk memastikan hasil pencarian sesuai.

---

## Sumber Belajar yang Lain
- Channel Youtube waydo: playlist (Pemrograman C [Dasar])
- Channel Youtube Koding Aja Dulu: playlist (Tutorial Pemrograman C Pemula)