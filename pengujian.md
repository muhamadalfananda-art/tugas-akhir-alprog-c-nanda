# PENGUJIAN PROGRAM WARRANTYTRACK

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan setiap fitur pada program WarrantyTrack dapat berjalan sesuai dengan fungsi yang telah dirancang. Pengujian juga dilakukan untuk mengetahui apakah program dapat menangani kondisi tertentu, seperti data kosong dan pilihan menu yang tidak valid.

## 2. Skenario Pengujian

Pengujian dilakukan pada beberapa fitur utama, yaitu:
1. Menambahkan data barang elektronik.
2. Menampilkan seluruh data barang.
3. Memeriksa status masa garansi.
4. Mengurutkan data berdasarkan tanggal akhir garansi.
5. Mencari barang berdasarkan nama.
6. Menguji kondisi ketika data masih kosong.
7. Menguji pilihan menu yang tidak valid.

## 3. Tabel Hasil Pengujian

| No. | Fitur yang Diuji | Kondisi Pengujian | Hasil yang Diharapkan | Hasil Aktual |
|---|---|---|---|---|
| 1 | Tambah Data | Memasukkan data barang dengan lengkap | Data berhasil disimpan | Data barang berhasil ditambahkan |
| 2 | Tampilkan Data | Terdapat data barang | Seluruh data ditampilkan | Seluruh data barang berhasil ditampilkan |
| 3 | Cek Status Garansi | Memasukkan tanggal hari ini | Status garansi ditampilkan sesuai tanggal akhir | Status garansi muncul sesuai tanggal |
| 4 | Urutkan Data | Data memiliki tanggal garansi berbeda | Data terurut berdasarkan tanggal akhir garansi | Data berhaasil diurutkan berdasarkan akhir garansi |
| 5 | Cari Data | Mencari nama barang yang tersedia | Data barang ditemukan | Data barang berhasil ditemukan |
| 6 | Data Kosong | Memilih menu 2, 3, 4, dan 5 saat belum ada data barang | Program menampilkan pesan bahwa belum ada data barang | Menu 2, 3, 4, dan 5 menampilkan pesan "Belum ada data barang" |
| 7 | Validasi Menu | Memasukkan nomor menu yang tidak tersedia | Program menampilkan pesan pilihan tidak valid | Pesan pilihan tidak valid berhasil ditampilkan |
| 8 | Pencarian barang tidak ditemukan | Mencari nama barang yang tidak tersedia | Program menampilkan pesan bahwa barang tidak ditemukan | Pesan "Barang tidak ditemukan" beerhasil ditampilkan |
| 9 | Keluar program | Memilih menu 6 untuk keluar dari program | rogram menampilkan pesan  terimakasih dan berhenti berjalan | apesan "Terimakasih telah menggunakan WarrantyTrack!" berhasil ditampilkan |

## 4. Kesimpulan Pengujian

Pengujian program WarrantyTrack dirancang untuk memastikan setiap fitur dapat berjalan sesuai dengan fungsinya. Pengujian mencakup proses penambahan data, penampilan data, pemeriksaan status garansi, pengurutan data, pencarian barang, serta penanganan kondisi data kosong dan pilihan menu yang tidak valid.

Hasil akhir pengujian akan dilengkapi setelah seluruh fitur program dijalankan dan diperiksa.