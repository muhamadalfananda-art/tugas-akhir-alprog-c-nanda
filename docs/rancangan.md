# RANCANGAN PROGRAM

## 1. Gambaran Umum Program

WarrantyTrack merupakan program berbasis terminal yang dibuat menggunakan bahasa pemrograman C. Program ini bertujuan untuk membantu pengguna mencatat informasi barang elektronik dan memantau masa garansinya.

Pengguna dapat memasukkan data barang, melihat seluruh barang yang telah dicatat, memeriksa status garansi, mengurutkan barang berdasarkan tanggal akhir garansi, serta mencari barang berdasarkan nama.

## 2. Rancangan Data

Program WarrantyTrack menggunakan "struct" untuk menyimpan informasi setiap barang elektronik. Data barang disimpan dalam sebuah array dengan kapasitas maksimal 20 barang.

Informasi yang dicatat pada setiap barang meliputi:

1. Nama Barang: Nama perangkat elektronik yang dimiliki pengguna.
2. Merek: Merek dari barang elektronik tersebut.
3. Tanggal Pembelian: Tanggal ketika barang dibeli.
4. Harga: Harga pembelian barang.
5. Tanggal Akhir Garansi: Tanggal berakhirnya masa garansi barang.

Tanggal ditulis menggunakan format YYYYMMDD. Contohnya, 10 Januari 2027 ditulis sebagai 20270110.

## 3. Rancangan Menu Program

Program WarrantyTrack memiliki enam menu utama, yaitu:

1. Tambah Data Barang: Memasukkan informasi barang elektronik baru.
2. Tampilkan Semua Barang: Menampilkan seluruh data barang yang telah dimasukkan.
3. Cek Status Garansi: Memeriksa apakah masa garansi barang masih berlaku atau sudah berakhir.
4. Urutkan Masa Garansi: Mengurutkan barang berdasarkan tanggal akhir garansi.
5. Cari Barang: Mencari data barang berdasarkan nama barang.
6. Keluar: Mengakhiri program.

## 4. Rancangan Fungsi

Program menggunakan beberapa fungsi untuk membagi proses agar kode lebih terstruktur dan mudah dipahami.

1. 'tampilkanMenu()' untuk menampilkan pilihan menu program.
2. 'tambahData()' untuk memasukkan data barang elektronik.
3. 'tampilkanData()' untuk menampilkan seluruh data barang.
4. 'cekStatusGaransi()' untuk memeriksa status masa garansi.
5. 'urutkanData()' untuk mengurutkan data berdasarkan tanggal akhir garansi menggunakan Bubble Sort.
6. 'cariData()' untuk mencari barang menggunakan Linear Search.

## 5. Detail Struktur Data

Rancangan data pada program WarrantyTrack menggunakan struct untuk menyimpan informasi barang elektronik. Setiap barang memiliki beberapa atribut sebagai berikut:

1. Nama barang
2. Merek barang
3. Tanggal pembelian
4. Harga barang
5. Tanggal akhir garansi

Data barang disimpan dalam array dengan kapasitas maksimal 20 barang.
Setiap data barang akan dsimpan dalam array menggunakan struktur struct Barang, sehingga setiap informasi dapat dikelola secara terorganisir. 

## 6. Rancangan Algoritma

Program WarrantyTrack menggunakan beberapa algoritma untuk mengelola data barang elektronik, yaitu:

1. **Tambah Data:** Pengguna memasukkan informasi barang elektronik, kemudian data disimpan ke dalam array.
2. **Tampilkan Data:** Program menampilkan seluruh data barang yang telah dimasukkan.
3. **Cek Status Garansi:** Program membandingkan tanggal hari ini dengan tanggal akhir garansi untuk mengetahui status garansi barang.
4. **Pengurutan Data:** Program mengurutkan barang berdasarkan tanggal akhir garansi menggunakan algoritma Bubble Sort.
5. **Pencarian Data:** Program mencari barang berdasarkan nama menggunakan algoritma Linear Search.

## 7. FlowChart Program

Berikut merupakan flowchart yang menggambarkan
alur kerja program WarrantyTrack dari awal hingga selesai.

![Flowchart WarrantyTrack](flowchart-warrantytrack.png)

## 8. Pseudocode Program

Berikut merupakan gambaran langkah-langkah kerja program WarrantyTrack:

1. Mulai program.
2. Inisialisasi jumlah data barang menjadi 0.
3. Tampilkan menu utama.
4. Pengguna memilih salah satu menu.
5. Jika memilih tambah data, masukkan informasi barang dan simpan ke array.
6. Jika memilih tampilkan data, tampilkan seluruh data barang.
7. Jika memilih cek status garansi, masukkan tanggal hari ini dan bandingkan dengan tanggal akhir garansi.
8. Jika memilih urutkan data, urutkan barang berdasarkan tanggal akhir garansi menggunakan Bubble Sort.
9. Jika memilih cari data, cari nama barang menggunakan Linear Search.
10. Jika pengguna memilih menu keluar, program menampilkan pesan bahwa program telah selesai.
11. Jika pengguna memilih menu selain keluar, program kembali menampilkan menu utama.
12. Selesai.

## 9. Progres Pengerjaan

Pada tahap awal, program telah dibuat dengan fitur utama berupa
penambahan data barang, menampilkan data, pengecekan status garansi,
pengurutan data menggunakan Bubble Sort, dan pencarian menggunakan
Linear Search.

Pengembangan dilakukan secara bertahap dengan menguji setiap fitur
sebelum melanjutkan ke fitur berikutnya.

## 10. Kendala dan Upaya Perbaikan

Salah satu kendala selama pengerjaan adalah proses pengolahan tanggal
garansi agar dapat dibandingkan dan diurutkan dengan benar.

Upaya perbaikannya adalah menggunakan format tanggal YYYYMMDD
sehingga tanggal dapat dibandingkan berdasarkan nilai angkanya.